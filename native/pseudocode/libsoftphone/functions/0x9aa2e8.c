// rea decompile_all
// name: FUN_009aa2e8
// address: 0x9aa2e8
// body: available
// range: 0x9aa2e8-0x9aa503 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_009aa2e8(undefined8 param_1,undefined8 param_2,undefined8 *param_3)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  ulong uVar4;
  undefined8 uVar5;
  size_t __n;
  long lVar6;
  void *__s;
  char *local_a8;
  undefined4 local_a0;
  char *local_98;
  undefined4 local_90;
  void *local_88;
  undefined8 local_80;
  char *local_78;
  undefined4 local_70;
  undefined1 auStack_68 [16];
  void *local_58;
  undefined8 local_50;
  int local_48 [2];
  undefined4 *local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined4 local_28;
  
  local_48[0] = 0;
  FUN_009a6fc8(auStack_68);
                    /* try { // try from 009aa30c to 009aa317 has its CatchHandler @ 009aa538 */
  uVar4 = FUN_009a9874(local_48,param_2);
                    /* try { // try from 009aa31c to 009aa323 has its CatchHandler @ 009aa518 */
  if (((uVar4 & 1) != 0) && (iVar3 = FUN_012337f8(auStack_68), iVar3 == 2)) {
    local_70 = 0x40;
    local_78 = "Source::Google::responseHasChanged, last modifications compared\n";
                    /* try { // try from 009aa340 to 009aa347 has its CatchHandler @ 009aa504 */
    FUN_00c30fe4(&local_78);
    local_30 = (undefined4 *)((ulong)local_30._4_4_ << 0x20);
                    /* try { // try from 009aa34c to 009aa35f has its CatchHandler @ 009aa514 */
    uVar5 = FUN_01233898(auStack_68);
    FUN_01220188(&local_30,uVar5);
    bVar2 = local_48[0] != (int)local_30;
    goto LAB_009aa468;
  }
  local_40 = (undefined4 *)((long)&local_38 + 4);
  local_88 = (void *)0x0;
  local_80 = 0;
  local_38 = 0;
                    /* try { // try from 009aa388 to 009aa393 has its CatchHandler @ 009aa520 */
  FUN_010816cc(auStack_68,&local_40,local_50 & 0xffffffff);
  local_30 = &DAT_002bc31a;
  if (local_40 != (undefined4 *)0x0) {
    local_30 = local_40;
  }
  local_28 = (undefined4)local_38;
                    /* try { // try from 009aa3b4 to 009aa3bf has its CatchHandler @ 009aa51c */
  uVar4 = FUN_0107f9d0(&local_30,&local_88);
  FUN_0121c4d4(&local_40);
  if ((uVar4 & 1) == 0) {
    local_a0 = 0x3d;
    local_a8 = "Source::Google::responseHasChanged, no cached contacts found\n";
                    /* try { // try from 009aa430 to 009aa437 has its CatchHandler @ 009aa508 */
    FUN_00c30fe4(&local_a8);
LAB_009aa43c:
    bVar2 = true;
    __s = local_88;
  }
  else {
    local_90 = 0x3a;
    local_98 = "Source::Google::responseHasChanged, cached contacts found\n";
                    /* try { // try from 009aa3e4 to 009aa3eb has its CatchHandler @ 009aa50c */
    FUN_00c30fe4(&local_98);
    __s = local_88;
    if ((int)local_80 != *(int *)(param_3 + 1)) goto LAB_009aa43c;
    if ((int)local_80 == 0) {
      bVar2 = false;
    }
    else {
      iVar3 = memcmp(local_88,(void *)*param_3,(long)(int)local_80);
      bVar2 = iVar3 != 0;
    }
  }
  uVar1 = local_80._4_4_;
  __n = (size_t)(int)local_80._4_4_;
  local_80 = (ulong)local_80._4_4_ << 0x20;
  if (uVar1 != 0) {
    memset(__s,0,__n);
    __s = local_88;
  }
  if (__s != (void *)0x0) {
    operator_delete__(__s);
  }
LAB_009aa468:
  if ((int)local_50 != 0) {
    iVar3 = (int)local_50 + -1;
    local_50 = CONCAT44(local_50._4_4_,iVar3);
    FUN_0121c4d4((void *)((long)local_58 + (long)iVar3 * 0x10));
    for (; iVar3 != 0; iVar3 = iVar3 + -1) {
      lVar6 = (long)(int)local_50;
      local_50._4_4_ = (int)(local_50 >> 0x20);
      local_50 = CONCAT44(local_50._4_4_,(int)(lVar6 + -1));
      FUN_0121c4d4((void *)((long)local_58 + (lVar6 + -1) * 0x10));
    }
  }
  if (local_50._4_4_ != 0) {
    memset(local_58,0,(long)local_50._4_4_ << 4);
  }
  if (local_58 != (void *)0x0) {
    operator_delete__(local_58);
  }
  local_58 = (void *)0xffffffffffffffff;
  local_50 = 0x3fffffff7fffffff;
  FUN_0121c4d4(auStack_68);
  return bVar2;
}

