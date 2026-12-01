// rea decompile_all
// name: FUN_009f51e4
// address: 0x9f51e4
// body: available
// range: 0x9f51e4-0x9f5463 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009f51e4(undefined8 param_1,long param_2)

{
  short *psVar1;
  undefined2 uVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined4 *local_b0;
  undefined4 local_a8;
  undefined4 *local_a0;
  undefined4 local_98;
  undefined4 *local_90;
  undefined4 local_88;
  char *local_80;
  undefined4 local_78;
  undefined *local_70;
  undefined4 local_68;
  undefined4 *local_60;
  undefined4 local_58;
  undefined1 local_54 [4];
  undefined4 *local_50;
  undefined4 local_48;
  char *local_40;
  undefined4 local_38;
  
  uVar3 = FUN_009f3674();
  if ((uVar3 & 1) == 0) {
    local_60 = (undefined4 *)local_54;
    local_58 = 0;
    local_54[0] = 0;
    if (0 < *(int *)(param_2 + 0x1120)) {
      local_68 = 2;
      local_70 = &DAT_002ade34;
                    /* try { // try from 009f529c to 009f52a7 has its CatchHandler @ 009f547c */
      FUN_0121d03c(&local_60,&local_70);
                    /* try { // try from 009f52a8 to 009f52b3 has its CatchHandler @ 009f5478 */
      FUN_009f4c88(&local_40,param_2);
      local_80 = "";
      if (local_40 != (char *)0x0) {
        local_80 = local_40;
      }
      local_78 = local_38;
                    /* try { // try from 009f52cc to 009f52d7 has its CatchHandler @ 009f5468 */
      FUN_0121d03c(&local_60,&local_80);
      FUN_0121c4d4(&local_40);
                    /* try { // try from 009f52e0 to 009f52ef has its CatchHandler @ 009f5464 */
      FUN_0121d138(&local_60,0x2e,1);
    }
    if (*(int *)(param_2 + 0x1130) == 0) {
      if (*(int *)(param_2 + 0x1118) == 0) {
        local_38 = 0x11;
        local_40 = "sipis.acrobits.cz";
        FUN_0121c414(&local_a0,&local_40);
      }
      else {
                    /* try { // try from 009f5378 to 009f53ab has its CatchHandler @ 009f5494 */
        FUN_0121c350(&local_a0,param_2 + 0x1110,0,0x7fffffff);
      }
    }
    else {
                    /* try { // try from 009f5300 to 009f530f has its CatchHandler @ 009f5494 */
      FUN_0121c350(&local_a0,param_2 + 0x1128,0,0x7fffffff);
    }
    local_90 = &DAT_002bc31a;
    if (local_a0 != (undefined4 *)0x0) {
      local_90 = local_a0;
    }
    local_88 = local_98;
                    /* try { // try from 009f53c4 to 009f53cf has its CatchHandler @ 009f5484 */
    FUN_0121d03c(&local_60,&local_90);
    FUN_0121c4d4(&local_a0);
    local_b0 = &DAT_002bc31a;
    if (local_60 != (undefined4 *)0x0) {
      local_b0 = local_60;
    }
    local_a8 = local_58;
    if (*(int *)(param_2 + 0x1140) == 3) {
      psVar1 = (short *)&DAT_002bc31a;
      if (*(short **)(param_2 + 0x1138) != (short *)0x0) {
        psVar1 = *(short **)(param_2 + 0x1138);
      }
      uVar4 = 0x61a6;
      if (*psVar1 != 0x6c74 || (char)psVar1[1] != 's') {
        uVar4 = 0x1386;
      }
    }
    else {
      uVar4 = 0x1386;
    }
                    /* try { // try from 009f543c to 009f5447 has its CatchHandler @ 009f5480 */
    FUN_010a4c58(param_1,&local_b0,uVar4);
  }
  else {
    (**(code **)(*(long *)(*(long *)(DAT_014693a0 + 0x130) + 0x5f08) + 0x18))
              (&local_40,*(long *)(DAT_014693a0 + 0x130) + 0x5f08);
    uVar2 = FUN_009cbc30(&local_40);
    if (*(int *)(param_2 + 0x1130) == 0) {
      local_38 = 9;
      local_40 = "127.0.0.1";
      FUN_0121c414(&local_60,&local_40);
    }
    else {
      FUN_0121c350(&local_60,param_2 + 0x1128,0,0x7fffffff);
    }
    local_50 = &DAT_002bc31a;
    if (local_60 != (undefined4 *)0x0) {
      local_50 = local_60;
    }
    local_48 = local_58;
                    /* try { // try from 009f5358 to 009f5363 has its CatchHandler @ 009f5498 */
    FUN_010a4c58(param_1,&local_50,uVar2);
  }
  FUN_0121c4d4(&local_60);
  return;
}

