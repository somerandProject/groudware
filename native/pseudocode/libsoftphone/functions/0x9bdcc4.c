// rea decompile_all
// name: FUN_009bdcc4
// address: 0x9bdcc4
// body: available
// range: 0x9bdcc4-0x9bdebf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009bdcc4(undefined8 *param_1,undefined8 param_2,long param_3)

{
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  int *piVar4;
  int *piVar5;
  long *plVar6;
  undefined *local_98;
  undefined4 local_90;
  char *local_88;
  undefined4 local_80;
  long local_78;
  undefined8 local_70;
  undefined4 *local_68;
  undefined4 local_60;
  
  local_68 = (undefined4 *)**(undefined8 **)(param_3 + 0x10);
  local_60 = *(undefined4 *)(*(undefined8 **)(param_3 + 0x10) + 1);
  local_78 = 0;
  local_70 = 0;
                    /* try { // try from 009bdcfc to 009bdd07 has its CatchHandler @ 009bded8 */
  FUN_0076ca50(&local_78,&local_68);
  *param_1 = 0;
  param_1[1] = 0;
  local_80 = 5;
  local_88 = "value";
                    /* try { // try from 009bdd20 to 009bdd2b has its CatchHandler @ 009bdf20 */
  iVar2 = FUN_0070c664(&local_78,&local_88);
  if (iVar2 == (int)local_70) {
    local_68 = (undefined4 *)((ulong)local_68 & 0xffffffff00000000);
                    /* try { // try from 009bdd3c to 009bdd4b has its CatchHandler @ 009bdec4 */
    FUN_008bee48(&local_78,&local_88,&local_68);
                    /* try { // try from 009bdd4c to 009bdd53 has its CatchHandler @ 009bdec0 */
    FUN_01096c14(&local_68);
                    /* try { // try from 009bdd54 to 009bdd5f has its CatchHandler @ 009bdf20 */
    iVar2 = FUN_0070c664(&local_78,&local_88);
    piVar4 = (int *)0x0;
    if (iVar2 != (int)local_70) {
      piVar4 = (int *)(local_78 + (long)iVar2 * 0x28 + 0x10);
    }
  }
  else {
    piVar4 = (int *)(local_78 + (long)iVar2 * 0x28 + 0x10);
  }
  if (*piVar4 == 2) {
    if (piVar4[4] != 0) {
      piVar5 = *(int **)(piVar4 + 2);
      piVar4 = piVar5 + (long)piVar4[4] * 6;
      do {
        plVar6 = (long *)(piVar5 + 2);
        if (*piVar5 == 3) {
          local_68 = (undefined4 *)&DAT_00286a4e;
          local_60 = 2;
                    /* try { // try from 009bddf4 to 009bddff has its CatchHandler @ 009bdf38 */
          iVar2 = FUN_0070c664(plVar6,&local_68);
          if (iVar2 != piVar5[4]) {
            local_98 = &DAT_00286a4e;
            local_90 = 2;
                    /* try { // try from 009bde14 to 009bde5f has its CatchHandler @ 009bdf34 */
            iVar2 = FUN_0070c664(plVar6,&local_98);
            lVar3 = *plVar6 + (long)iVar2 * 0x28;
            puVar1 = (undefined8 *)(lVar3 + 0x18);
            if (*(int *)(lVar3 + 0x10) != 1) {
              puVar1 = (undefined8 *)0x0;
            }
            local_60 = *(undefined4 *)(puVar1 + 1);
            local_68 = &DAT_002bc31a;
            if ((undefined4 *)*puVar1 != (undefined4 *)0x0) {
              local_68 = (undefined4 *)*puVar1;
            }
            FUN_0121c414(&local_88,&local_68);
                    /* try { // try from 009bde60 to 009bde6f has its CatchHandler @ 009bdf24 */
            FUN_0096b21c(param_1,&local_88,&local_68);
            FUN_0121c4d4(&local_88);
          }
        }
        piVar5 = piVar5 + 6;
      } while (piVar5 != piVar4);
    }
  }
  else {
    if (*piVar4 - 1U < 3) {
                    /* try { // try from 009bde88 to 009bde8f has its CatchHandler @ 009bdf20 */
      FUN_01096c14(piVar4);
    }
    piVar4[2] = 0;
    piVar4[3] = 0;
    piVar4[4] = 0;
    piVar4[5] = 0;
    *piVar4 = 2;
  }
  FUN_006772d4(&local_78);
  return;
}

