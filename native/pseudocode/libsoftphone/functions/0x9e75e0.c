// rea decompile_all
// name: FUN_009e75e0
// address: 0x9e75e0
// body: available
// range: 0x9e75e0-0x9e78cb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009e75e0(undefined8 param_1,long *param_2,long param_3)

{
  long lVar1;
  undefined8 *puVar2;
  bool bVar3;
  int iVar4;
  char *local_e8;
  undefined4 local_e0;
  int local_d4;
  short local_d0 [4];
  undefined1 auStack_c8 [8];
  undefined1 auStack_c0 [16];
  undefined1 auStack_b0 [16];
  undefined1 auStack_a0 [16];
  char *local_90;
  undefined8 auStack_88 [3];
  undefined1 auStack_70 [8];
  int local_68;
  undefined1 auStack_60 [16];
  undefined1 auStack_50 [16];
  undefined1 *local_40;
  undefined4 local_38;
  undefined1 local_34 [4];
  
  auStack_88[0] = 0xb;
  local_90 = "accountName";
  iVar4 = FUN_006b734c(param_3 + 0x70,&local_90);
  bVar3 = iVar4 != *(int *)(param_3 + 0x78);
  lVar1 = 0;
  if (bVar3) {
    lVar1 = *(long *)(param_3 + 0x70) + (long)iVar4 * 0x28 + 0x10;
  }
  puVar2 = &DAT_0145a308;
  if (bVar3) {
    puVar2 = (undefined8 *)(lVar1 + 8);
  }
  FUN_0121c350(auStack_60,puVar2,0,0x7fffffff);
                    /* try { // try from 009e7664 to 009e7673 has its CatchHandler @ 009e7944 */
  (**(code **)(*param_2 + 0x20))(auStack_50,param_2,auStack_60);
  FUN_0121c4d4(auStack_60);
                    /* try { // try from 009e7684 to 009e7693 has its CatchHandler @ 009e793c */
  FUN_0121c350(auStack_70,*(long *)(param_3 + 0x80) + 0x20,0,0x7fffffff);
  if (local_68 == 0) {
                    /* try { // try from 009e76a0 to 009e76af has its CatchHandler @ 009e78e0 */
    FUN_0121c350(&local_40,*(undefined8 *)(param_3 + 0x80),0,0x7fffffff);
                    /* try { // try from 009e76b0 to 009e76bf has its CatchHandler @ 009e78dc */
    FUN_010832b0(&local_90,&local_40);
    FUN_0121c4d4(&local_40);
                    /* try { // try from 009e76cc to 009e76db has its CatchHandler @ 009e78cc */
    FUN_0121cbc8(auStack_70,auStack_88,0,0x7fffffff);
    FUN_0121c4d4(auStack_88);
  }
                    /* try { // try from 009e76e8 to 009e76fb has its CatchHandler @ 009e7934 */
  FUN_0121c350(auStack_a0,auStack_70,0,0x7fffffff);
                    /* try { // try from 009e7704 to 009e7713 has its CatchHandler @ 009e7928 */
  (**(code **)(*param_2 + 0x20))(&local_90,param_2,auStack_a0);
  FUN_0121cd54(auStack_70,&local_90,0,0x7fffffff);
  FUN_0121c4d4(&local_90);
  FUN_0121c4d4(auStack_a0);
                    /* try { // try from 009e773c to 009e774b has its CatchHandler @ 009e7920 */
  FUN_0121c350(&local_40,*(undefined8 *)(param_3 + 0x80),0,0x7fffffff);
                    /* try { // try from 009e774c to 009e775b has its CatchHandler @ 009e7914 */
  FUN_010832b0(&local_90,&local_40);
  FUN_0121c4d4(&local_40);
                    /* try { // try from 009e7768 to 009e777b has its CatchHandler @ 009e7908 */
  FUN_0121c350(auStack_b0,auStack_88,0,0x7fffffff);
  FUN_0121c4d4(auStack_88);
                    /* try { // try from 009e7784 to 009e7797 has its CatchHandler @ 009e7900 */
  FUN_0121c350(auStack_c0,auStack_b0,0,0x7fffffff);
                    /* try { // try from 009e77a0 to 009e77af has its CatchHandler @ 009e78f4 */
  (**(code **)(*param_2 + 0x20))(&local_90,param_2,auStack_c0);
  FUN_0121cd54(auStack_b0,&local_90,0,0x7fffffff);
  FUN_0121c4d4(&local_90);
  FUN_0121c4d4(auStack_c0);
  auStack_c8._0_6_ = 0;
  local_d0[0] = 0;
  local_d0[1] = 0;
  local_d0[2] = 0;
  local_d0[3] = 0;
                    /* try { // try from 009e77e0 to 009e77eb has its CatchHandler @ 009e78ec */
  FUN_012370e8(*(undefined8 *)(param_3 + 0x40),local_d0);
  local_38 = 0;
  local_34[0] = 0;
  local_40 = local_34;
  local_d4 = (int)(local_d0[0] % 100);
  local_90 = "%{02d}%{02d}%{02d}_%{02d}%{02d}%{02d}";
  auStack_88[0] = CONCAT44(auStack_88[0]._4_4_,0x25);
                    /* try { // try from 009e784c to 009e7867 has its CatchHandler @ 009e7950 */
  FUN_009e7fd4(&local_40,&local_90,&local_d4,(ulong)local_d0 | 2,(ulong)local_d0 | 4,
               (ulong)local_d0 | 6,auStack_c8,auStack_c8 + 2);
  FUN_0117dc58(&local_40,&local_90);
  local_e0 = 0x13;
  local_e8 = "rec_%{}_%{}_%{}@%{}";
                    /* try { // try from 009e787c to 009e7897 has its CatchHandler @ 009e78e8 */
  FUN_009e797c(param_1,&local_e8,auStack_50,auStack_70,auStack_b0,&local_40);
  FUN_0121c4d4(&local_40);
  FUN_0121c4d4(auStack_b0);
  FUN_0121c4d4(auStack_70);
  FUN_0121c4d4(auStack_50);
  return;
}

