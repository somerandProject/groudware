// rea decompile_all
// name: FUN_0045befc
// address: 0x45befc
// body: available
// range: 0x45befc-0x45c06f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0045bf8c) */

bool FUN_0045befc(int *param_1,undefined8 param_2)

{
  ulong uVar1;
  char cVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  long lVar7;
  bool bVar8;
  int iVar9;
  ulong uVar10;
  
  bVar8 = true;
  uVar10 = 0;
  do {
    iVar6 = *param_1;
    while (iVar9 = iVar6, iVar9 != 0) {
      iVar6 = *param_1;
      if (iVar6 == iVar9) {
        cVar2 = '\x01';
        bVar3 = (bool)ExclusiveMonitorPass(param_1,0x10);
        if (bVar3) {
          *param_1 = iVar9 + -1;
          cVar2 = ExclusiveMonitorsStatus();
        }
        if (cVar2 == '\0') goto LAB_0045c04c;
      }
      else {
        ClearExclusiveLocal();
      }
    }
    if (!bVar8) {
      lVar7 = FUN_004649d4();
      if (((*(byte *)(lVar7 + 0x110) & 1) == 0) &&
         (0x3c < *(int *)(lVar7 + 0x108) - *(int *)(lVar7 + 0x10c))) {
        *(undefined1 *)(lVar7 + 0x110) = 1;
        FUN_0045df20();
      }
    }
    iVar6 = FUN_0045c070(param_1,0,param_2);
    if ((0xb < iVar6 + 0xbU) || ((1 << (ulong)(iVar6 + 0xbU & 0x1f) & 0x881U) == 0)) {
      if (iVar6 == -0x6e) {
LAB_0045c04c:
        return iVar9 != 0;
      }
      FUN_00464c60(3,"waiter.cc",0x80,"Futex operation failed with error %d\n");
    }
    uVar1 = uVar10 + 1;
    if ((uVar10 == 99) ||
       (bVar3 = uVar10 == 999, bVar4 = uVar10 == 99999, bVar8 = false, bVar5 = uVar10 == 9999,
       uVar10 = uVar1, (bVar3 || bVar4) || bVar5)) {
      FUN_00464c60(1,"waiter.cc",0x54,"Waiter::Wait: spinning: %d",uVar1 & 0xffffffff);
      bVar8 = false;
      uVar10 = uVar1;
    }
  } while( true );
}

