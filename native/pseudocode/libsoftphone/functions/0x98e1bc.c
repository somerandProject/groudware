// rea decompile_all
// name: FUN_0098e1bc
// address: 0x98e1bc
// body: available
// range: 0x98e1bc-0x98e34b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0098e1bc(undefined8 *param_1,long param_2)

{
  int iVar1;
  long lVar2;
  undefined4 *puVar3;
  long lVar4;
  long lVar5;
  undefined4 *local_b8;
  uint local_b0;
  undefined4 *local_a8;
  undefined4 local_a0;
  undefined1 auStack_98 [16];
  undefined1 **local_88;
  undefined1 *apuStack_80 [2];
  undefined1 *local_70;
  undefined4 local_68;
  undefined1 local_64 [4];
  undefined4 *local_60;
  undefined4 local_58;
  
  *(undefined4 *)(param_1 + 1) = 0;
  local_60 = (undefined4 *)&DAT_0028a274;
  *(undefined1 *)((long)param_1 + 0xc) = 0;
  *param_1 = (undefined1 *)((long)param_1 + 0xc);
  local_58 = 1;
                    /* try { // try from 0098e204 to 0098e20f has its CatchHandler @ 0098e358 */
  FUN_0121c414(auStack_98,&local_60);
  local_88 = &local_70;
                    /* try { // try from 0098e220 to 0098e233 has its CatchHandler @ 0098e34c */
  FUN_0121c350(apuStack_80,auStack_98,0,0x7fffffff);
  local_70 = local_64;
  local_68 = 0;
  local_64[0] = 0;
  FUN_0121c4d4(auStack_98);
  iVar1 = *(int *)(param_2 + 0x10);
  if (0 < iVar1) {
    lVar4 = 0;
    lVar5 = 0;
    do {
      lVar2 = *(long *)(param_2 + 8);
      if (*(char *)(lVar2 + lVar4 + 8) == '\0') {
        local_a0 = *(undefined4 *)(local_88 + 1);
        local_a8 = &DAT_002bc31a;
        if ((undefined4 *)*local_88 != (undefined4 *)0x0) {
          local_a8 = (undefined4 *)*local_88;
        }
                    /* try { // try from 0098e2b4 to 0098e2bf has its CatchHandler @ 0098e380 */
        local_88 = apuStack_80;
        FUN_0121d03c(param_1,&local_a8);
                    /* try { // try from 0098e2c8 to 0098e2d3 has its CatchHandler @ 0098e37c */
        FUN_00980d2c(&local_60,&DAT_002c0250,**(undefined8 **)(lVar2 + lVar4));
        puVar3 = local_60;
        if (local_60 == (undefined4 *)0x0) {
          local_b0 = 0;
          puVar3 = &DAT_002bc31a;
        }
        else {
                    /* try { // try from 0098e2dc to 0098e2e7 has its CatchHandler @ 0098e360 */
          local_b0 = __strlen_chk(local_60,0xffffffffffffffff);
          local_b0 = local_b0 & ((int)local_b0 >> 0x1f ^ 0xffffffffU);
        }
                    /* try { // try from 0098e300 to 0098e30b has its CatchHandler @ 0098e368 */
        local_b8 = puVar3;
        FUN_0121d03c(param_1,&local_b8);
                    /* try { // try from 0098e310 to 0098e313 has its CatchHandler @ 0098e364 */
        FUN_00fb00a0(local_60);
        iVar1 = *(int *)(param_2 + 0x10);
      }
      lVar5 = lVar5 + 1;
      lVar4 = lVar4 + 0x10;
    } while (lVar5 < iVar1);
  }
  FUN_0121c4d4(&local_70);
  FUN_0121c4d4(apuStack_80);
  return;
}

