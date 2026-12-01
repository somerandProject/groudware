// rea decompile_all
// name: FUN_001dbdf4
// address: 0x1dbdf4
// body: available
// range: 0x1dbdf4-0x1dbf33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_001dbdf4(char *param_1,int param_2,int param_3,int param_4,byte param_5,float *param_6)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  uint uVar8;
  ulong uVar9;
  uint uVar10;
  int *piVar11;
  int *piVar12;
  
  if (-1 < param_2) {
    piVar11 = (int *)(param_1 + 8);
    if (*param_1 != '\0') {
      piVar11 = (int *)(param_1 + 4);
    }
    if (param_2 < *piVar11) {
      lVar7 = FUN_001c3a34();
      lVar4 = *(long *)(lVar7 + 8);
      uVar9 = *(long *)(lVar7 + 0x10) - lVar4 >> 2;
      if ((3 < uVar9) && (param_3 <= *(int *)(*(long *)(lVar7 + 0x28) + -4))) {
        piVar12 = *(int **)(lVar7 + 0x20);
        piVar11 = piVar12;
        uVar1 = 0xfffffffd;
        uVar2 = 0xffffffff;
        do {
          uVar10 = uVar2;
          uVar8 = uVar1;
          iVar5 = *piVar11;
          uVar1 = uVar8 + 1;
          uVar2 = uVar10 + 1;
          piVar11 = piVar11 + 1;
        } while (iVar5 < param_3);
        if (((2 < uVar2) && (uVar10 + 2 < uVar9)) && (((uVar10 & 1) == 0) != (bool)(param_5 & 1))) {
          iVar6 = *(int *)(lVar4 + (long)(int)uVar10 * 4);
          iVar5 = (*(int *)(lVar4 + (ulong)uVar8 * 4) - param_4) +
                  *(int *)(lVar4 + (ulong)uVar1 * 4) + iVar6 + *(int *)(lVar4 + (ulong)uVar2 * 4) +
                  *(int *)(lVar4 + (ulong)(uVar10 + 2) * 4);
          iVar3 = -iVar5;
          if (-1 < iVar5) {
            iVar3 = iVar5;
          }
          if ((iVar3 * 5 < param_4) && (uVar9 = FUN_001dbbe8(), (uVar9 & 1) != 0)) {
            *param_6 = (float)iVar6 * 0.5 + (float)piVar12[(int)uVar10];
            return 1;
          }
        }
      }
    }
  }
  return 0;
}

