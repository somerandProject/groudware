// rea decompile_all
// name: FUN_00b3aa14
// address: 0xb3aa14
// body: available
// range: 0xb3aa14-0xb3abbb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00b3ab14) */

void FUN_00b3aa14(long *param_1,undefined8 param_2,undefined8 param_3)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  uint uVar9;
  ulong uVar10;
  uint uVar11;
  long lVar12;
  uint *puVar13;
  undefined8 *puVar14;
  uint *local_50;
  int local_48;
  int local_44;
  
  FUN_00b37bb8(&local_50,param_2);
  if (local_48 != 0) {
    puVar2 = local_50 + (long)local_48 * 4;
    puVar13 = local_50;
    do {
      uVar3 = *(uint *)(param_1 + 1);
      uVar4 = *puVar13;
      if ((int)uVar3 < 1) {
        uVar10 = 0;
        if (uVar3 != 0) goto LAB_00b3aab0;
LAB_00b3aac4:
                    /* try { // try from 00b3aac4 to 00b3aacb has its CatchHandler @ 00b3abd0 */
        puVar7 = operator_new(0x10);
        *puVar7 = 0;
        puVar7[1] = 0;
                    /* try { // try from 00b3aad8 to 00b3aae3 has its CatchHandler @ 00b3abc0 */
        puVar8 = (undefined8 *)FUN_00b3abec(param_1,puVar13);
        puVar14 = (undefined8 *)*puVar8;
        *puVar8 = puVar7;
        if ((puVar14 != puVar7) && (puVar14 != (undefined8 *)0x0)) {
          FUN_00b3c2f4(puVar14);
          operator_delete(puVar14);
        }
      }
      else {
        uVar10 = 0;
        uVar11 = uVar3;
        do {
          uVar5 = uVar11 >> 1;
          uVar9 = (uint)uVar10;
          uVar1 = uVar5 + uVar9;
          bVar6 = *(uint *)(*param_1 +
                           (-(ulong)(uVar1 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar1 << 4)) <
                  uVar4;
          if (bVar6) {
            uVar9 = uVar1 + 1;
          }
          uVar10 = (ulong)uVar9;
          uVar11 = uVar11 + ~uVar5;
          if (!bVar6) {
            uVar11 = uVar5;
          }
        } while (0 < (int)uVar11);
        if (uVar9 == uVar3) goto LAB_00b3aac4;
LAB_00b3aab0:
        if (*(uint *)(*param_1 + (-(uVar10 >> 0x1f) & 0xfffffff000000000 | uVar10 << 4)) != uVar4)
        goto LAB_00b3aac4;
      }
                    /* try { // try from 00b3ab24 to 00b3ab3f has its CatchHandler @ 00b3abd8 */
      puVar7 = (undefined8 *)FUN_00b3abec(param_1,puVar13);
      FUN_00b3a780(*puVar7,*(undefined8 *)(puVar13 + 2),param_3);
      puVar13 = puVar13 + 4;
    } while (puVar13 != puVar2);
  }
                    /* try { // try from 00b3ab4c to 00b3ab53 has its CatchHandler @ 00b3abbc */
  FUN_00b3a3e4(param_1);
  if ((int)param_1[1] != 0) {
    lVar12 = (long)(int)param_1[1] << 4;
    puVar7 = (undefined8 *)(*param_1 + 8);
    do {
                    /* try { // try from 00b3ab6c to 00b3ab6f has its CatchHandler @ 00b3abd4 */
      FUN_00b3a5e4(*puVar7);
      lVar12 = lVar12 + -0x10;
      puVar7 = puVar7 + 2;
    } while (lVar12 != 0);
  }
  local_48 = 0;
  if (local_44 != 0) {
    memset(local_50,0,(long)local_44 << 4);
  }
  if (local_50 != (uint *)0x0) {
    operator_delete__(local_50);
  }
  return;
}

