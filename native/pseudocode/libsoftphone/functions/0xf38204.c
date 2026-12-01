// rea decompile_all
// name: FUN_00f38204
// address: 0xf38204
// body: available
// range: 0xf38204-0xf383a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00f38204(undefined8 *param_1,undefined8 param_2,char *param_3,undefined4 param_4)

{
  int iVar1;
  undefined8 *puVar2;
  char *pcVar3;
  long *plVar4;
  long lVar5;
  undefined8 uVar6;
  undefined **local_4060;
  undefined8 uStack_4058;
  undefined1 auStack_60 [8];
  undefined8 local_58;
  
  FUN_00f7255c();
  *param_1 = &PTR_FUN_013eb9a0;
  *(undefined4 *)(param_1 + 5) = param_4;
  param_1[6] = param_2;
  param_1[2] = &PTR_LAB_013eba40;
  param_1[8] = 0;
                    /* try { // try from 00f38258 to 00f3825f has its CatchHandler @ 00f383c4 */
  puVar2 = operator_new(0x38);
                    /* try { // try from 00f38264 to 00f3826b has its CatchHandler @ 00f383b4 */
  FUN_00f786c8(auStack_60);
  puVar2[2] = 0;
  local_4060 = &PTR_FUN_013ef568;
  uStack_4058 = local_58;
  puVar2[3] = 0;
  puVar2[4] = &PTR_FUN_013ef568;
  puVar2[5] = local_58;
  puVar2[1] = puVar2 + 2;
  FUN_00f787f0(&local_4060);
  FUN_00f787f0(auStack_60);
  *puVar2 = &PTR_FUN_013ebb50;
  *(undefined2 *)(puVar2 + 6) = 0x101;
  param_1[9] = puVar2;
  pcVar3 = strdup(param_3);
  param_1[7] = pcVar3;
                    /* try { // try from 00f382cc to 00f382d7 has its CatchHandler @ 00f383b0 */
  plVar4 = (long *)FUN_00f72830(param_2,param_3,*(undefined4 *)(param_1 + 5));
  param_1[8] = plVar4;
                    /* try { // try from 00f382e4 to 00f382e7 has its CatchHandler @ 00f383ac */
  iVar1 = (**(code **)(*plVar4 + 0x30))();
  if (0 < iVar1) {
    puVar2 = (undefined8 *)0x0;
    do {
                    /* try { // try from 00f38304 to 00f3831b has its CatchHandler @ 00f383d8 */
      lVar5 = FUN_00f74f04(param_1[8]);
      FUN_00f7516c(param_1[8],&local_4060,0x1000);
                    /* try { // try from 00f3831c to 00f38363 has its CatchHandler @ 00f383dc */
      uVar6 = FUN_00f7c98c(&local_4060);
      if (puVar2 != (undefined8 *)0x0) {
        puVar2[2] = lVar5 - puVar2[1];
      }
      puVar2 = operator_new(0x18);
      puVar2[1] = lVar5;
      puVar2[2] = 0;
      *puVar2 = &PTR_LAB_013eba90;
      (**(code **)(*(long *)param_1[9] + 0x10))((long *)param_1[9],uVar6,puVar2);
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
                    /* try { // try from 00f38378 to 00f3837b has its CatchHandler @ 00f383a8 */
    lVar5 = (**(code **)(*(long *)param_1[8] + 0x50))();
    puVar2[2] = lVar5 - puVar2[1];
  }
  return;
}

