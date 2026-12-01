// rea decompile_all
// name: FUN_00a65eac
// address: 0xa65eac
// body: available
// range: 0xa65eac-0xa6623f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a65eac(undefined8 param_1,undefined8 param_2,undefined8 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  size_t __n;
  long lVar4;
  long *plVar5;
  undefined1 auStack_130 [16];
  void *local_120;
  undefined4 local_118;
  char *local_110;
  undefined4 local_108 [2];
  void *local_100;
  undefined8 local_f8;
  long *local_f0;
  char *local_e8;
  undefined4 local_e0;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined1 *local_d0;
  undefined4 local_c8;
  undefined1 local_c4 [4];
  undefined1 *local_c0;
  undefined4 local_b8;
  undefined1 local_b4 [4];
  undefined1 auStack_b0 [16];
  undefined1 *local_a0;
  undefined4 local_98;
  undefined1 local_94 [4];
  undefined8 local_90;
  undefined8 uStack_88;
  void *local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined7 uStack_60;
  undefined1 local_59;
  undefined7 uStack_58;
  char local_51;
  char *local_50;
  undefined8 uStack_48;
  
  uStack_88 = param_3[1];
  local_90 = *param_3;
  local_70 = 0;
  uStack_68 = 0;
  local_80 = (void *)0x0;
  local_78 = 0;
  uStack_58 = 0;
  uStack_60 = 0;
  local_59 = 0;
  local_51 = '\x01';
                    /* try { // try from 00a65ef0 to 00a65eff has its CatchHandler @ 00a662d0 */
  FUN_0104d790(&local_80,&local_90,0);
  local_108[0] = 4;
  local_110 = "att_";
                    /* try { // try from 00a65f14 to 00a65f1f has its CatchHandler @ 00a662cc */
  FUN_0121c414(auStack_b0,&local_110);
                    /* try { // try from 00a65f20 to 00a65f2b has its CatchHandler @ 00a662bc */
  FUN_008bf0fc(&local_d8,10);
  local_110 = "";
  if ((char *)CONCAT44(uStack_d4,local_d8) != (char *)0x0) {
    local_110 = (char *)CONCAT44(uStack_d4,local_d8);
  }
  local_108[0] = local_d0._0_4_;
                    /* try { // try from 00a65f4c to 00a65f57 has its CatchHandler @ 00a662ac */
  FUN_0121d03c(auStack_b0,&local_110);
  local_a0 = local_94;
  local_98 = 0;
  local_94[0] = 0;
  FUN_0121c688(&local_a0,auStack_b0);
  FUN_0121c4d4(&local_d8);
  FUN_0121c4d4(auStack_b0);
  local_b8 = 0;
  local_c0 = local_b4;
  local_b4[0] = 0;
                    /* try { // try from 00a65fa0 to 00a65fab has its CatchHandler @ 00a662a0 */
  FUN_00b719d4(&local_c0,param_2);
  local_d0 = local_c4;
  local_c8 = 0;
  local_c4[0] = 0;
  local_d8 = 0xc00;
  local_108[0] = 10;
  local_110 = "%previews%";
                    /* try { // try from 00a65fdc to 00a65fe7 has its CatchHandler @ 00a66294 */
  FUN_0121cc9c(&local_d0,&local_110);
                    /* try { // try from 00a65fe8 to 00a65ff7 has its CatchHandler @ 00a66290 */
  FUN_0121d138(&local_d0,0x2f,1);
  local_e0 = 7;
  local_e8 = "%{}.%{}";
                    /* try { // try from 00a6600c to 00a6601f has its CatchHandler @ 00a6628c */
  FUN_0064e380(&local_50,&local_e8,&local_a0,&local_c0);
  local_110 = "";
  if (local_50 != (char *)0x0) {
    local_110 = local_50;
  }
  local_108[0] = (undefined4)uStack_48;
                    /* try { // try from 00a66038 to 00a66043 has its CatchHandler @ 00a66278 */
  FUN_0121d03c(&local_d0,&local_110);
  FUN_0121c4d4(&local_50);
  plVar5 = *(long **)(DAT_014693a0 + 0x750);
                    /* try { // try from 00a6605c to 00a66067 has its CatchHandler @ 00a66274 */
  FUN_0096b43c(&local_110,&local_d8);
                    /* try { // try from 00a66070 to 00a66087 has its CatchHandler @ 00a66260 */
  (**(code **)(*plVar5 + 0x18))(&local_f0,plVar5,&local_110,1);
  if ((int)local_f8 != 0) {
    iVar1 = (int)local_f8 + -1;
    local_f8 = CONCAT44(local_f8._4_4_,iVar1);
    FUN_0121c4d4((void *)((long)local_100 + (long)iVar1 * 0x10));
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar4 = (long)(int)local_f8;
      local_f8._4_4_ = (int)((ulong)local_f8 >> 0x20);
      local_f8 = CONCAT44(local_f8._4_4_,(int)(lVar4 + -1));
      FUN_0121c4d4((void *)((long)local_100 + (lVar4 + -1) * 0x10));
    }
  }
  if (local_f8._4_4_ != 0) {
    memset(local_100,0,(long)local_f8._4_4_ << 4);
  }
  if (local_100 != (void *)0x0) {
    operator_delete__(local_100);
  }
  local_100 = (void *)0xffffffffffffffff;
  local_f8 = 0x3fffffff7fffffff;
  FUN_0121c4d4(&local_110);
  local_120 = local_80;
  local_118 = (undefined4)local_78;
                    /* try { // try from 00a66124 to 00a6612b has its CatchHandler @ 00a662e4 */
  (**(code **)(*local_f0 + 0x18))(local_f0,&local_120);
  plVar5 = local_f0;
  local_f0 = (long *)0x0;
  if (plVar5 != (long *)0x0) {
    (**(code **)(*plVar5 + 8))();
  }
  uVar2 = local_d8;
                    /* try { // try from 00a6615c to 00a6616f has its CatchHandler @ 00a662e4 */
  FUN_0121c350(auStack_130,&local_d0,0,0x7fffffff);
  uStack_48 = 0xc;
  local_50 = "networkThumb";
  local_110 = (char *)CONCAT44(local_110._4_4_,uVar2);
                    /* try { // try from 00a66190 to 00a661a3 has its CatchHandler @ 00a66250 */
  FUN_0121c350(local_108,auStack_130,0,0x7fffffff);
                    /* try { // try from 00a661a4 to 00a661b3 has its CatchHandler @ 00a66240 */
  FUN_0096fcbc(param_1,&local_50,&local_110);
  FUN_0121c4d4(local_108);
  FUN_0121c4d4(auStack_130);
  if (local_f0 != (long *)0x0) {
    (**(code **)(*local_f0 + 8))();
  }
  FUN_0121c4d4(&local_d0);
  FUN_0121c4d4(&local_c0);
  FUN_0121c4d4(&local_a0);
  uVar3 = local_78._4_4_;
  __n = (size_t)(int)local_78._4_4_;
  local_78 = (ulong)local_78._4_4_ << 0x20;
  if (uVar3 != 0) {
    memset(local_80,0,__n);
  }
  if (local_80 != (void *)0x0) {
    operator_delete__(local_80);
  }
  if (local_51 == '\0') {
    FUN_0121c4d4(&uStack_68);
  }
  return;
}

