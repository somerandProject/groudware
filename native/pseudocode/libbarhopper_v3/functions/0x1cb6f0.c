// rea decompile_all
// name: FUN_001cb6f0
// address: 0x1cb6f0
// body: available
// range: 0x1cb6f0-0x1cb833 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_001cb6f0(undefined8 *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  undefined1 local_44 [4];
  
  uVar4 = *(uint *)(param_1 + 2);
  uVar5 = *(uint *)((long)param_1 + 0x14);
  uVar6 = 0;
  if (uVar4 != 0) {
    uVar6 = *(int *)((long)param_1 + 0xc) / (int)uVar4;
  }
  uVar7 = 0;
  if (uVar5 != 0) {
    uVar7 = *(int *)(param_1 + 1) / (int)uVar5;
  }
  *(uint *)(param_1 + 0xd) = uVar7 * uVar5;
  *(uint *)((long)param_1 + 0x6c) = uVar6 * uVar4;
  local_44[0] = 0;
  FUN_001c8e90(param_1 + 7,(long)(int)(uVar7 * uVar5 * uVar6 * uVar4),local_44);
  iVar14 = 1;
  uVar13 = 0;
  while (uVar13 != (uVar4 & ((int)uVar4 >> 0x1f ^ 0xffffffffU))) {
    iVar9 = 1;
    uVar10 = 0;
    while (uVar10 != (uVar5 & ((int)uVar5 >> 0x1f ^ 0xffffffffU))) {
      uVar3 = uVar13;
      iVar12 = iVar14;
      for (uVar11 = 0; uVar11 != (uVar6 & ((int)uVar6 >> 0x1f ^ 0xffffffffU)); uVar11 = uVar11 + 1)
      {
        uVar2 = uVar10;
        iVar1 = iVar9;
        for (uVar8 = uVar7 & ((int)uVar7 >> 0x1f ^ 0xffffffffU); uVar8 != 0; uVar8 = uVar8 - 1) {
          if (*(int *)((long)param_1 + 0xc) <= (int)(uVar13 + 1 + uVar11 * (uVar4 + 2)) &&
              *(int *)(param_1 + 1) <= iVar1) goto LAB_001cb814;
          if (*(char *)(*(long *)*param_1 + (long)(iVar1 + iVar12 * *(int *)(param_1 + 1))) != '\0')
          {
            *(undefined1 *)(param_1[7] + (long)(int)(uVar2 + uVar3 * *(int *)(param_1 + 0xd))) = 1;
          }
          iVar1 = iVar1 + uVar5 + 2;
          uVar2 = uVar2 + uVar5;
        }
        iVar12 = iVar12 + uVar4 + 2;
        uVar3 = uVar3 + uVar4;
      }
      iVar9 = iVar9 + 1;
      uVar10 = uVar10 + 1;
    }
    iVar14 = iVar14 + 1;
    uVar13 = uVar13 + 1;
  }
LAB_001cb814:
  return (int)uVar4 <= (int)uVar13;
}

