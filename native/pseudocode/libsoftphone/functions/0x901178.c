// rea decompile_all
// name: FUN_00901178
// address: 0x901178
// body: available
// range: 0x901178-0x901353 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00901178(undefined8 *param_1,long param_2)

{
  int *piVar1;
  int *piVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  char *local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined4 *local_90;
  undefined4 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined4 local_68;
  
  local_80 = 0;
  local_78 = 0;
  local_b0 = CONCAT44(local_b0._4_4_,8);
  local_b8 = "channels";
                    /* try { // try from 009011b8 to 009011e7 has its CatchHandler @ 0090137c */
  piVar1 = (int *)FUN_0073a84c(&local_80,&local_b8);
  if (*piVar1 != 3) {
    if (*piVar1 - 1U < 3) {
      FUN_01096c14(piVar1);
    }
    piVar1[2] = 0;
    piVar1[3] = 0;
    piVar1[4] = 0;
    piVar1[5] = 0;
    *piVar1 = 3;
  }
  if (*(int *)(param_2 + 0x40) != 0) {
    lVar4 = *(long *)(param_2 + 0x38);
    lVar5 = lVar4 + (long)*(int *)(param_2 + 0x40) * 0x38;
    do {
                    /* try { // try from 00901224 to 00901253 has its CatchHandler @ 00901384 */
      piVar2 = (int *)FUN_009018c4(piVar1 + 2,lVar4);
      if (*piVar2 != 3) {
        if (*piVar2 - 1U < 3) {
          FUN_01096c14(piVar2);
        }
        *piVar2 = 3;
        piVar2[2] = 0;
        piVar2[3] = 0;
        piVar2[4] = 0;
        piVar2[5] = 0;
      }
      local_b8 = "subchannels";
      local_b0 = CONCAT44(local_b0._4_4_,0xb);
                    /* try { // try from 00901268 to 009012b3 has its CatchHandler @ 00901388 */
      uVar3 = FUN_0073a84c(piVar2 + 2,&local_b8);
      local_88 = *(undefined4 *)(lVar4 + 0x18);
      local_90 = &DAT_002bc31a;
      if (*(undefined4 **)(lVar4 + 0x10) != (undefined4 *)0x0) {
        local_90 = *(undefined4 **)(lVar4 + 0x10);
      }
      piVar2 = (int *)FUN_009017d4(uVar3,&local_90);
      if (*piVar2 != 3) {
        if (*piVar2 - 1U < 3) {
          FUN_01096c14(piVar2);
        }
        *piVar2 = 3;
        piVar2[2] = 0;
        piVar2[3] = 0;
        piVar2[4] = 0;
        piVar2[5] = 0;
      }
                    /* try { // try from 009012c4 to 009012cb has its CatchHandler @ 00901380 */
      FUN_008ffa5c(lVar4 + 0x20,piVar2 + 2);
      lVar4 = lVar4 + 0x38;
    } while (lVar4 != lVar5);
  }
  local_a0 = 0;
  local_98 = 0;
  local_b8 = (char *)CONCAT44(local_b8._4_4_,3);
  local_b0 = 0;
  uStack_a8 = 0;
  local_70 = local_80;
  local_68 = (undefined4)local_78;
                    /* try { // try from 00901300 to 00901307 has its CatchHandler @ 0090136c */
  FUN_00676408(&local_b0,&local_70);
                    /* try { // try from 00901308 to 00901313 has its CatchHandler @ 00901358 */
  FUN_0104eca8(&local_a0,&local_b8);
                    /* try { // try from 00901314 to 0090131b has its CatchHandler @ 00901354 */
  FUN_01096c14(&local_b8);
  *param_1 = local_a0;
  param_1[1] = local_98;
  FUN_006772d4(&local_80);
  return;
}

