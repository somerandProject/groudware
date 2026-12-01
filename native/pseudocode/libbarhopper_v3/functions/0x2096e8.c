// rea decompile_all
// name: FUN_002096e8
// address: 0x2096e8
// body: available
// range: 0x2096e8-0x2097bb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_002096e8(long param_1,undefined8 param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  char cVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  ulong uVar9;
  long extraout_x8;
  long lVar10;
  undefined1 auStack_80 [80];
  undefined1 local_28 [8];
  
  if ((*(int *)(param_1 + 0xcc) != 2) &&
     (uVar9 = FUN_001fffe8(param_1 + 0x30,param_2), (uVar9 & 1) == 0)) {
    uVar7 = 0;
    goto LAB_002097a4;
  }
  iVar3 = *(int *)(param_1 + 0x24);
  cVar6 = SBORROW4(iVar3,0x21);
  iVar2 = iVar3 + -0x21;
  if (iVar3 < 0x21) {
LAB_00209778:
    cVar5 = iVar2 < 0;
    lVar10 = 0;
    uVar7 = 0;
    while (FUN_0020cc0c(), cVar5 != cVar6) {
      uVar8 = FUN_001f49f8(*(undefined8 *)(extraout_x8 + lVar10 * 8),param_2);
      uVar7 = uVar7 ^ uVar8;
      lVar10 = lVar10 + 1;
    }
  }
  else {
    if (*(int *)(param_1 + 0xcc) != 2) {
      piVar1 = (int *)(param_1 + 0x28);
      do {
        iVar3 = *piVar1;
        cVar6 = '\x01';
        bVar4 = (bool)ExclusiveMonitorPass(piVar1,0x10);
        if (bVar4) {
          *piVar1 = iVar3 + 1;
          cVar6 = ExclusiveMonitorsStatus();
        }
      } while (cVar6 != '\0');
      cVar6 = SBORROW4(iVar3,0x13);
      iVar2 = iVar3 + -0x13;
      if (iVar3 != 0x13) goto LAB_00209778;
    }
    local_28[0] = 1;
    FUN_0020c470(auStack_80,param_1 + 0x80,local_28);
    FUN_0020cbdc();
    uVar7 = FUN_00209bb8();
  }
LAB_002097a4:
  return uVar7 & 1;
}

