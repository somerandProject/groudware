// rea decompile_all
// name: FUN_009b0bfc
// address: 0x9b0bfc
// body: available
// range: 0x9b0bfc-0x9b0e57 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009b0bfc(long *param_1,ulong param_2)

{
  bool bVar1;
  undefined8 *puVar2;
  long *plVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined8 uVar9;
  undefined8 *puVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined1 auStack_138 [16];
  undefined8 *local_128;
  undefined4 local_120;
  undefined1 auStack_c0 [24];
  undefined8 *local_a8;
  uint local_a0;
  ulong local_78;
  undefined4 local_70;
  
  uVar6 = *(uint *)(param_1 + 1);
  puVar10 = (undefined8 *)*param_1;
  uVar7 = uVar6 - 1;
  local_a8 = puVar10;
  local_a0 = uVar6;
  if (uVar7 != 0 && 0 < (int)uVar6) {
    iVar8 = (uVar6 >> 1) - 1;
    do {
      FUN_009b14a8(&local_a8,iVar8);
      iVar8 = iVar8 + -1;
    } while (iVar8 != -1);
    puVar2 = puVar10 + (long)(int)uVar7 * 2;
    uVar9 = *puVar10;
    uVar15 = puVar10[1];
    uVar14 = puVar2[1];
    *puVar10 = *puVar2;
    *puVar2 = uVar9;
    puVar10[1] = uVar14;
    puVar2[1] = uVar15;
    uVar11 = (ulong)uVar7;
    if (2 < (int)uVar6) {
      do {
        local_120 = (undefined4)uVar11;
        local_128 = puVar10;
        FUN_009b14a8(&local_128,0);
        uVar9 = *puVar10;
        uVar15 = puVar10[1];
        puVar2 = puVar10 + (uVar11 - 1 & 0xffffffff) * 2;
        uVar14 = puVar2[1];
        *puVar10 = *puVar2;
        *puVar2 = uVar9;
        puVar10[1] = uVar14;
        puVar2[1] = uVar15;
        bVar1 = 2 < uVar11;
        uVar11 = uVar11 - 1;
      } while (bVar1);
    }
  }
  FUN_0108be20(&local_128);
  if (0 < (int)param_1[1]) {
    lVar12 = 0;
    lVar13 = 0;
    do {
      if ((param_2 & 1) == 0) {
        plVar3 = (long *)(*param_1 + lVar12);
                    /* try { // try from 009b0d1c to 009b0d77 has its CatchHandler @ 009b0e6c */
        iVar8 = FUN_0070c664(plVar3,&PTR_s_checksum_013cef28);
        piVar4 = &DAT_0148bbe8;
        if (iVar8 != (int)plVar3[1]) {
          piVar4 = (int *)(*plVar3 + (long)iVar8 * 0x28 + 0x10);
        }
        piVar5 = piVar4 + 2;
        if (*piVar4 != 1) {
          piVar5 = (int *)&DAT_0148bc10;
        }
        if (piVar5[2] == 0) goto LAB_009b0d58;
      }
      else {
LAB_009b0d58:
        FUN_009b0658(*param_1 + lVar12);
      }
      plVar3 = (long *)(*param_1 + lVar12);
      iVar8 = FUN_0070c664(plVar3,&PTR_s_checksum_013cef28);
      piVar4 = &DAT_0148bbe8;
      if (iVar8 != (int)plVar3[1]) {
        piVar4 = (int *)(*plVar3 + (long)iVar8 * 0x28 + 0x10);
      }
      piVar5 = piVar4 + 2;
      if (*piVar4 != 1) {
        piVar5 = (int *)&DAT_0148bc10;
      }
      local_a0 = piVar5[2];
      local_a8 = (undefined8 *)&DAT_002bc31a;
      if (*(undefined8 **)piVar5 != (undefined8 *)0x0) {
        local_a8 = *(undefined8 **)piVar5;
      }
      FUN_0108bf14(&local_128,&local_a8);
      lVar13 = lVar13 + 1;
      lVar12 = lVar12 + 0x10;
    } while (lVar13 < (int)param_1[1]);
  }
  FUN_0108d0a8(auStack_c0,&local_128);
                    /* try { // try from 009b0de4 to 009b0e13 has its CatchHandler @ 009b0e68 */
  FUN_0070ea6c(&local_a8,auStack_c0,1);
  local_78 = (ulong)&local_a8 | 4;
  local_70 = 0x10;
  FUN_0121c414(auStack_138,&local_78);
                    /* try { // try from 009b0e18 to 009b0e27 has its CatchHandler @ 009b0e58 */
  FUN_0121cbc8(param_1 + 2,auStack_138,0,0x7fffffff);
  FUN_0121c4d4(auStack_138);
  FUN_0108be68(&local_128);
  return;
}

