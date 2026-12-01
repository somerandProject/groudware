// rea decompile_all
// name: FUN_00d67da0
// address: 0xd67da0
// body: available
// range: 0xd67da0-0xd67fcb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d67da0(long *param_1,long *param_2,undefined4 param_3,undefined8 *param_4,int param_5,
                 undefined8 param_6)

{
  long *plVar1;
  long *plVar2;
  void *pvVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  long lVar6;
  char *local_178;
  undefined4 local_170;
  char *local_168;
  undefined4 local_160;
  undefined1 auStack_158 [232];
  char *local_70;
  undefined4 local_68;
  void *local_48;
  
  lVar6 = *param_2;
  *param_1 = lVar6;
  if (lVar6 != 0) {
    *(int *)(lVar6 + 0x2f0) = *(int *)(lVar6 + 0x2f0) + 1;
  }
  plVar1 = param_1 + 2;
  *(undefined4 *)(param_1 + 1) = param_3;
                    /* try { // try from 00d67df0 to 00d67e03 has its CatchHandler @ 00d6801c */
  FUN_0121c350(plVar1,param_6,0,0x7fffffff);
  local_68 = 10;
  local_70 = "RtpSession";
                    /* try { // try from 00d67e18 to 00d67e27 has its CatchHandler @ 00d68014 */
  FUN_0107199c(plVar1,&local_70,param_1);
  local_48 = (void *)*param_4;
  *param_4 = 0;
                    /* try { // try from 00d67e38 to 00d67e43 has its CatchHandler @ 00d68004 */
  FUN_00d68078(param_1 + 4,&local_48);
  pvVar3 = local_48;
  if (local_48 != (void *)0x0) {
    FUN_00d9cb08(local_48);
    operator_delete(pvVar3);
  }
  plVar2 = param_1 + 0x13;
  if (param_5 != 0) {
    plVar2 = param_1 + 0x30;
  }
  *(int *)(param_1 + 0x83) = param_5;
  local_48 = (void *)0xffffffffffffffff;
                    /* try { // try from 00d67e78 to 00d67e7f has its CatchHandler @ 00d67ffc */
  FUN_00d68594(auStack_158,plVar2);
                    /* try { // try from 00d67e84 to 00d67e93 has its CatchHandler @ 00d67ff0 */
  FUN_00d681b8(param_1 + 0x84,param_1 + 4,auStack_158);
  FUN_00da5298(auStack_158);
  param_1[0xa4] = param_1[0xb];
  param_1[0xa3] = param_1[10];
  param_1[0xa6] = param_1[0xd];
  param_1[0xa5] = param_1[0xc];
  param_1[0xa2] = 0;
  param_1[0xa1] = 0;
  param_1[0xa8] = param_1[0xf];
  param_1[0xa7] = param_1[0xe];
  *(char *)(param_1 + 0xa9) = (char)param_1[0x10];
                    /* try { // try from 00d67ecc to 00d67ed3 has its CatchHandler @ 00d67fe8 */
  FUN_00d69f04(param_1 + 0xaa,param_1 + 0x11);
                    /* try { // try from 00d67ed8 to 00d67eeb has its CatchHandler @ 00d68024 */
  uVar5 = FUN_00d2d5f4(*param_1);
  FUN_00d211e0(param_1 + 0xac,uVar5);
  lVar6 = *param_2;
                    /* try { // try from 00d67ef0 to 00d67f13 has its CatchHandler @ 00d6803c */
  FUN_01202668(&local_70,0);
  lVar6 = FUN_01181944(lVar6 + 0x68,&local_70);
  uVar4 = FUN_01202580(lVar6 + 4);
  local_168 = "RtpAudioStream";
  local_160 = 0xe;
                    /* try { // try from 00d67f2c to 00d67f3b has its CatchHandler @ 00d67fe4 */
  FUN_00d688a4(param_1 + 0xb5,uVar4,plVar1,&local_168);
  lVar6 = *param_2;
                    /* try { // try from 00d67f40 to 00d67f63 has its CatchHandler @ 00d6802c */
  FUN_01202668(&local_70,0);
  lVar6 = FUN_01181944(lVar6 + 0x68,&local_70);
  uVar4 = FUN_01202580(lVar6 + 4);
  local_178 = "RtpVideoStream";
  local_170 = 0xe;
                    /* try { // try from 00d67f7c to 00d67f8b has its CatchHandler @ 00d67fe0 */
  FUN_00d688a4(param_1 + 0xee,uVar4,plVar1,&local_178);
                    /* try { // try from 00d67f90 to 00d67f93 has its CatchHandler @ 00d67fcc */
  FUN_0132b014(param_1 + 0x127);
  *(undefined1 *)(param_1 + 300) = 0;
  *(undefined4 *)((long)param_1 + 0x974) = 0;
  *(undefined8 *)((long)param_1 + 0x96c) = 0;
  *(undefined8 *)((long)param_1 + 0x964) = 0;
  return;
}

