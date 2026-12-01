// rea decompile_all
// name: FUN_00208be0
// address: 0x208be0
// body: available
// range: 0x208be0-0x208d6f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x208d6c to 0x1c0d1c FUN_001c0d1c (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00208be0(long param_1)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  int iVar7;
  long unaff_x20;
  long lVar8;
  long lVar9;
  int iVar10;
  undefined1 auStack_58 [20];
  int local_44;
  
  lVar8 = *(long *)(param_1 + 8);
  lVar9 = *(long *)(param_1 + 0x10);
  FUN_001f9bec();
  uVar5 = 0;
  uVar6 = (ulong)(lVar9 - lVar8) >> 3 & 0xffffffff;
  if ((int)((ulong)(lVar9 - lVar8) >> 3) < 1) {
    uVar6 = 0;
  }
  iVar7 = -1;
  do {
    if (uVar6 == uVar5) {
      iVar7 = 0;
      while (iVar10 = (int)((ulong)(lVar9 - lVar8) >> 3), local_44 = iVar7, iVar7 < iVar10) {
        iVar3 = FUN_00208d70();
        for (iVar4 = 0; iVar4 < (int)((ulong)(lVar9 - lVar8) >> 3); iVar4 = iVar4 + 1) {
          if (local_44 != iVar4) {
            bVar2 = local_44 < iVar4;
            bVar1 = FUN_001f4b78(*(undefined8 *)(lVar8 + (long)local_44 * 8),
                                 *(undefined8 *)(lVar8 + (long)iVar4 * 8),0);
            if ((iVar4 <= iVar3 && bVar2) != (bool)(bVar1 & 1)) {
              FUN_001bee38(auStack_58,"Invalid nesting: loop %d should %scontain loop %d");
              FUN_00208dcc();
              goto LAB_00208d5c;
            }
            lVar8 = *(long *)(unaff_x20 + 8);
            lVar9 = *(long *)(unaff_x20 + 0x10);
          }
        }
        iVar7 = local_44 + 1;
      }
LAB_00208d5c:
      bVar2 = iVar7 < iVar10;
LAB_00208d64:
      FUN_0020cb98(bVar2);
      FUN_001c0d1c();
      return;
    }
    local_44 = *(int *)(*(long *)(lVar8 + uVar5 * 8) + 8);
    if ((local_44 < 0) || (iVar7 + 1 < local_44)) {
      FUN_001bee38(auStack_58,"Loop %d: invalid loop depth (%d)");
      FUN_001f3ca8();
      bVar2 = true;
      goto LAB_00208d64;
    }
    uVar5 = uVar5 + 1;
    iVar7 = local_44;
  } while( true );
}

