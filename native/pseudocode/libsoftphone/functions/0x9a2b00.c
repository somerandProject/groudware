// rea decompile_all
// name: FUN_009a2b00
// address: 0x9a2b00
// body: available
// range: 0x9a2b00-0x9a2d67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009a2b00(long *param_1,long *param_2)

{
  ulong uVar1;
  int *piVar2;
  int iVar3;
  ulong uVar4;
  double dVar5;
  undefined1 auStack_e0 [16];
  undefined6 uStack_d0;
  undefined2 local_ca;
  undefined6 uStack_c8;
  undefined1 auStack_c0 [16];
  undefined8 local_b0;
  undefined8 uStack_a8;
  char *local_a0;
  undefined4 local_98;
  undefined1 auStack_90 [16];
  undefined1 *local_80;
  undefined4 local_78;
  undefined1 local_74 [4];
  undefined1 auStack_70 [16];
  char *local_60;
  undefined4 local_58;
  char *local_50;
  undefined4 local_48;
  undefined4 local_34;
  
  local_98 = 0;
  local_a0 = "";
  FUN_0121c414(auStack_70,&local_a0);
                    /* try { // try from 009a2b48 to 009a2b53 has its CatchHandler @ 009a2dc0 */
  (**(code **)(*param_1 + 0x28))(param_1,auStack_70);
  FUN_0121c4d4(auStack_70);
  local_b0 = 0;
  uStack_a8 = 0;
  FUN_010992a8(&local_a0,param_2,&local_b0);
  local_80 = local_74;
  local_78 = 0;
  local_74[0] = 0;
  FUN_0121c688(&local_80,&local_a0);
  FUN_0121c4d4(auStack_90);
  FUN_0121c4d4(&local_a0);
                    /* try { // try from 009a2ba0 to 009a2bb3 has its CatchHandler @ 009a2dbc */
  FUN_0121c350(auStack_c0,&local_80,0,0x7fffffff);
                    /* try { // try from 009a2bbc to 009a2bc7 has its CatchHandler @ 009a2dac */
  (**(code **)(*param_1 + 0x30))(param_1,auStack_c0);
  FUN_0121c4d4(auStack_c0);
  local_98 = 10;
  local_a0 = "expires_in";
                    /* try { // try from 009a2be4 to 009a2bef has its CatchHandler @ 009a2da8 */
  iVar3 = FUN_0070c664(param_2,&local_a0);
  piVar2 = &DAT_0148bbe8;
  if (iVar3 != (int)param_2[1]) {
    piVar2 = (int *)(*param_2 + (long)iVar3 * 0x28 + 0x10);
  }
  uVar4 = *(ulong *)(piVar2 + 2);
  if (*piVar2 != 5) {
    uVar4 = 0;
  }
                    /* try { // try from 009a2c28 to 009a2c2b has its CatchHandler @ 009a2da4 */
  dVar5 = (double)FUN_012374b4();
  uVar1 = uVar4;
  if ((long)uVar4 < 0) {
    uVar1 = uVar4 + 1;
  }
  local_34 = (undefined4)(uVar1 >> 1);
                    /* try { // try from 009a2c48 to 009a2c6b has its CatchHandler @ 009a2dd0 */
  (**(code **)(*param_1 + 0x48))(param_1);
  dVar5 = dVar5 + (double)(int)uVar4;
  (**(code **)(*param_1 + 0x40))(dVar5,param_1);
  uStack_c8 = 0;
  uStack_d0 = 0;
  local_ca = 0;
                    /* try { // try from 009a2c74 to 009a2c7f has its CatchHandler @ 009a2dcc */
  FUN_012370e8(dVar5,&uStack_d0);
                    /* try { // try from 009a2c80 to 009a2c8f has its CatchHandler @ 009a2da0 */
  FUN_01221e44(auStack_e0,&uStack_d0,5);
  local_58 = 0x41;
  local_60 = "OAuth::AccountManager::saveAccessToken access token expiry: %{s}\n";
                    /* try { // try from 009a2ca4 to 009a2cb3 has its CatchHandler @ 009a2d90 */
  FUN_00652d10(&local_50,&local_60,auStack_e0);
  local_a0 = "";
  if (local_50 != (char *)0x0) {
    local_a0 = local_50;
  }
  local_98 = local_48;
                    /* try { // try from 009a2ccc to 009a2cd3 has its CatchHandler @ 009a2d80 */
  FUN_00c30fe4(&local_a0);
  FUN_0121c4d4(&local_50);
  FUN_0121c4d4(auStack_e0);
  local_58 = 0x3b;
  local_60 = "OAuth::AccountManager::saveAccessToken refresh period: %{}\n";
                    /* try { // try from 009a2cf8 to 009a2d07 has its CatchHandler @ 009a2d7c */
  FUN_00652f40(&local_50,&local_60,&local_34);
  local_a0 = "";
  if (local_50 != (char *)0x0) {
    local_a0 = local_50;
  }
  local_98 = local_48;
                    /* try { // try from 009a2d20 to 009a2d27 has its CatchHandler @ 009a2d6c */
  FUN_00c30fe4(&local_a0);
  FUN_0121c4d4(&local_50);
  local_a0 = (char *)CONCAT44(local_a0._4_4_,3);
                    /* try { // try from 009a2d38 to 009a2d43 has its CatchHandler @ 009a2d68 */
  FUN_009a0bb0(param_1,&local_a0);
                    /* try { // try from 009a2d44 to 009a2d47 has its CatchHandler @ 009a2dcc */
  FUN_00bb88e4();
  FUN_0121c4d4(&local_80);
  return;
}

