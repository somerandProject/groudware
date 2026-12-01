// rea decompile_all
// name: FUN_00c16144
// address: 0xc16144
// body: available
// range: 0xc16144-0xc16477 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c16144(long param_1,long param_2,undefined8 param_3)

{
  char *__s1;
  undefined4 *__s2;
  int iVar1;
  int iVar2;
  pthread_t pVar3;
  ulong uVar4;
  long lVar5;
  undefined4 *local_d0;
  int local_c8;
  char *local_c0;
  int local_b8;
  undefined1 auStack_b0 [16];
  void *local_a0;
  undefined8 local_98;
  char *local_90;
  int local_88;
  char local_84 [4];
  void *local_80;
  undefined8 local_78;
  char *local_70;
  ulong uStack_68;
  
  FUN_00c16538(param_1,0x20);
  *(undefined8 *)(param_1 + 0xe0) = 0;
  lVar5 = param_1 + 0xf0;
  *(undefined8 *)(param_1 + 0xe8) = 0;
                    /* try { // try from 00c16188 to 00c1619b has its CatchHandler @ 00c164dc */
  FUN_0121c350(lVar5,param_2,0,0x7fffffff);
                    /* try { // try from 00c161a4 to 00c161ab has its CatchHandler @ 00c164d4 */
  FUN_0078413c(param_1 + 0x100,param_2 + 0x10);
  *(undefined1 *)(param_1 + 0x130) = 0;
  *(undefined8 *)(param_1 + 0x138) = 0;
  *(undefined8 *)(param_1 + 0x140) = 0;
  pVar3 = pthread_self();
  *(undefined8 *)(param_1 + 0x118) = 0;
  *(undefined8 *)(param_1 + 0x120) = 0;
  *(undefined8 *)(param_1 + 0x110) = 0;
  *(undefined4 *)(param_1 + 0x128) = 0;
  *(pthread_t *)(param_1 + 0x148) = pVar3;
                    /* try { // try from 00c161cc to 00c161d3 has its CatchHandler @ 00c164cc */
  FUN_00c165c0(param_1 + 0x150);
  *(undefined8 *)(param_1 + 0x178) = param_3;
                    /* try { // try from 00c161d8 to 00c161e7 has its CatchHandler @ 00c164e4 */
  FUN_01234f0c(lVar5);
  uVar4 = FUN_00c1661c(param_1);
  if ((uVar4 & 1) == 0) {
LAB_00c16370:
                    /* try { // try from 00c16370 to 00c16377 has its CatchHandler @ 00c164e4 */
    FUN_00c16fdc(param_1);
    return;
  }
                    /* try { // try from 00c161ec to 00c16203 has its CatchHandler @ 00c164c8 */
  FUN_0121c350(auStack_b0,lVar5,0,0x7fffffff);
                    /* try { // try from 00c16208 to 00c16213 has its CatchHandler @ 00c164b8 */
  FUN_0078413c(&local_a0,param_1 + 0x100);
  uStack_68 = 0xb;
  local_70 = "update.lock";
                    /* try { // try from 00c16224 to 00c1622f has its CatchHandler @ 00c164a8 */
  FUN_00963450(auStack_b0,&local_70);
  local_90 = local_84;
  local_88 = 0;
  local_84[0] = '\0';
  FUN_0121c688(&local_90,auStack_b0);
  local_78 = local_98;
  local_80 = local_a0;
  local_a0 = (void *)0x0;
  local_98 = 0;
                    /* try { // try from 00c16264 to 00c1626b has its CatchHandler @ 00c16490 */
  iVar2 = FUN_012337f8(&local_90);
  if ((int)local_78 != 0) {
    iVar1 = (int)local_78 + -1;
    local_78 = CONCAT44(local_78._4_4_,iVar1);
    FUN_0121c4d4((void *)((long)local_80 + (long)iVar1 * 0x10));
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar5 = (long)(int)local_78;
      local_78._4_4_ = (int)((ulong)local_78 >> 0x20);
      local_78 = CONCAT44(local_78._4_4_,(int)(lVar5 + -1));
      FUN_0121c4d4((void *)((long)local_80 + (lVar5 + -1) * 0x10));
    }
  }
  if (local_78._4_4_ != 0) {
    memset(local_80,0,(long)local_78._4_4_ << 4);
  }
  if (local_80 != (void *)0x0) {
    operator_delete__(local_80);
  }
  local_80 = (void *)0xffffffffffffffff;
  local_78 = 0x3fffffff7fffffff;
  FUN_0121c4d4(&local_90);
  if ((int)local_98 != 0) {
    iVar1 = (int)local_98 + -1;
    local_98 = CONCAT44(local_98._4_4_,iVar1);
    FUN_0121c4d4((void *)((long)local_a0 + (long)iVar1 * 0x10));
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar5 = (long)(int)local_98;
      local_98._4_4_ = (int)((ulong)local_98 >> 0x20);
      local_98 = CONCAT44(local_98._4_4_,(int)(lVar5 + -1));
      FUN_0121c4d4((void *)((long)local_a0 + (lVar5 + -1) * 0x10));
    }
  }
  if (local_98._4_4_ != 0) {
    memset(local_a0,0,(long)local_98._4_4_ << 4);
  }
  if (local_a0 != (void *)0x0) {
    operator_delete__(local_a0);
  }
  local_98 = 0x3fffffff7fffffff;
  local_a0 = (void *)0xffffffffffffffff;
  FUN_0121c4d4(auStack_b0);
  if (iVar2 == 2) goto LAB_00c16370;
                    /* try { // try from 00c1637c to 00c16383 has its CatchHandler @ 00c16478 */
  thunk_FUN_00c711d0(&local_c0);
                    /* try { // try from 00c16390 to 00c163bb has its CatchHandler @ 00c16480 */
  (**(code **)(**(long **)(param_1 + 0x178) + 0x18))(&local_70);
  local_90 = local_70;
  local_70 = (char *)0x0;
  local_88 = (undefined4)uStack_68;
  uStack_68 = uStack_68 & 0xffffffff00000000;
  FUN_0121c414(&local_d0,&local_90);
  __s1 = "";
  if (local_c0 != (char *)0x0) {
    __s1 = local_c0;
  }
  __s2 = &DAT_002bc31a;
  if (local_d0 != (undefined4 *)0x0) {
    __s2 = local_d0;
  }
  if (local_b8 == local_c8) {
    if (local_b8 == 0) {
      FUN_0121c4d4(&local_d0);
      goto LAB_00c16424;
    }
    iVar2 = memcmp(__s1,__s2,(long)local_b8);
    FUN_0121c4d4(&local_d0);
    if (iVar2 == 0) goto LAB_00c16424;
  }
  else {
    FUN_0121c4d4(&local_d0);
  }
                    /* try { // try from 00c16410 to 00c1644f has its CatchHandler @ 00c1647c */
  FUN_00c17b14(param_1);
LAB_00c16424:
  local_90 = "";
  if (local_c0 != (char *)0x0) {
    local_90 = local_c0;
  }
  local_88 = local_b8;
  (**(code **)(**(long **)(param_1 + 0x178) + 0x20))(*(long **)(param_1 + 0x178),&local_90);
  FUN_0121c4d4(&local_c0);
  return;
}

