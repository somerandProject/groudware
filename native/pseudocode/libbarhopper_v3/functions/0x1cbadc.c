// rea decompile_all
// name: FUN_001cbadc
// address: 0x1cbadc
// body: available
// range: 0x1cbadc-0x1cbd2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: ca6f78cc75e28f49a934682883bdab024ac8447c90dfce5ebea0f7e08530eb46
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; Ghidra Program checkpoint mode is disabled: closing discards metadata edits; original executable bytes are unchanged. For stock ELF/PE/Mach-O on Linux/macOS, set REA_GHIDRA_CHECKPOINT_DIR to a private absolute directory before starting REA (restart MCP after changing its startup environment).; Cancelling an active Ghidra read request stops only that request when Ghidra answers it within 2000 ms, as a decompilation does (REA_GHIDRA_CANCEL_GRACE_MS, default). Cancelling an active edit (annotate_native_function, define_native_data_types, set_address_name, set_addresses_names), or a read Ghidra does not answer in time, terminates the ephemeral database and discards session annotations; the selected target remains open and the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_001cbadc(long param_1)

{
  undefined1 *puVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int extraout_w8;
  int extraout_w9;
  int extraout_w10;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  long lVar14;
  undefined1 local_54 [4];
  
  uVar11 = 0;
  for (uVar10 = 0; uVar10 < (ulong)(*(long *)(param_1 + 0x28) - *(long *)(param_1 + 0x20) >> 3);
      uVar10 = uVar10 + 1) {
    piVar4 = (int *)FUN_001ae4ec(param_1 + 0x20,uVar10);
    uVar11 = *piVar4 + uVar11;
  }
  FUN_001cc1bc((long *)(param_1 + 0x88),(long)(int)uVar11);
  iVar12 = 0;
  for (uVar10 = 0; uVar10 < (ulong)(*(long *)(param_1 + 0x28) - *(long *)(param_1 + 0x20) >> 3);
      uVar10 = uVar10 + 1) {
    piVar4 = (int *)FUN_001ae4ec(param_1 + 0x20,uVar10);
    lVar14 = (long)iVar12 << 5;
    for (iVar13 = 0; iVar13 < *piVar4; iVar13 = iVar13 + 1) {
      *(int *)(*(long *)(param_1 + 0x88) + lVar14) = piVar4[1];
      local_54[0] = 0;
      FUN_001c8e90(*(long *)(param_1 + 0x88) + lVar14 + 8,
                   (long)piVar4[1] + (long)*(int *)(param_1 + 0x1c),local_54);
      lVar14 = lVar14 + 0x20;
    }
    iVar12 = iVar13 + iVar12;
  }
  lVar14 = 0;
  uVar10 = (ulong)(uVar11 & ((int)uVar11 >> 0x1f ^ 0xffffffffU));
  iVar12 = (*(int *)(*(long *)(param_1 + 0x88) + 0x10) - *(int *)(*(long *)(param_1 + 0x88) + 8)) -
           *(int *)(param_1 + 0x1c);
  for (lVar5 = 0; lVar5 < (long)iVar12 + -1; lVar5 = lVar5 + 1) {
    lVar8 = lVar14 << 0x20;
    for (lVar9 = 0; uVar10 * 0x20 != lVar9; lVar9 = lVar9 + 0x20) {
      lVar8 = lVar8 + 0x100000000;
      puVar1 = (undefined1 *)(*(long *)(param_1 + 0x70) + lVar14);
      lVar14 = lVar14 + 1;
      *(undefined1 *)(*(long *)(*(long *)(param_1 + 0x88) + lVar9 + 8) + lVar5) = *puVar1;
    }
    lVar14 = lVar8 >> 0x20;
  }
  lVar5 = 0;
  uVar6 = *(long *)(param_1 + 0x28) - *(long *)(param_1 + 0x20) >> 3;
  uVar2 = 8;
  if (uVar6 < 2) {
    uVar2 = uVar11;
  }
  for (; (ulong)(uVar2 & ((int)uVar2 >> 0x1f ^ 0xffffffffU)) * 0x20 != lVar5; lVar5 = lVar5 + 0x20)
  {
    puVar1 = (undefined1 *)(*(long *)(param_1 + 0x70) + lVar14);
    lVar14 = lVar14 + 1;
    *(undefined1 *)(*(long *)(*(long *)(param_1 + 0x88) + lVar5 + 8) + (long)iVar12 + -1) = *puVar1;
  }
  lVar5 = *(long *)(param_1 + 0x88);
  iVar13 = *(int *)(lVar5 + 0x10);
  iVar3 = *(int *)(lVar5 + 8);
  for (; iVar12 < iVar13 - iVar3; iVar12 = iVar12 + 1) {
    lVar5 = 8;
    for (uVar7 = 0; uVar10 != uVar7; uVar7 = uVar7 + 1) {
      *(undefined1 *)
       (*(long *)(*(long *)(param_1 + 0x88) + lVar5) +
       (long)(int)(iVar12 - (uint)(1 < uVar6 && 7 < uVar7))) =
           *(undefined1 *)(*(long *)(param_1 + 0x70) + (long)(int)lVar14 + uVar7);
      lVar5 = lVar5 + 0x20;
    }
    lVar14 = uVar7 + (long)(int)lVar14;
  }
  FUN_001cc638();
  return extraout_w8 == extraout_w9 - extraout_w10;
}

