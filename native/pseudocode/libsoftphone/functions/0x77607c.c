// rea decompile_all
// name: FUN_0077607c
// address: 0x77607c
// body: available
// range: 0x77607c-0x77632b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0077607c(undefined8 param_1,long *param_2,long *param_3)

{
  int iVar1;
  long lVar2;
  char *pcVar3;
  long *plVar4;
  undefined4 uStack_e8;
  undefined3 uStack_e4;
  undefined1 local_e1;
  undefined4 local_e0;
  undefined3 uStack_dc;
  undefined1 local_d9;
  undefined4 local_d8;
  void *local_d0;
  undefined8 uStack_c8;
  void *local_c0;
  int local_b8;
  int iStack_b4;
  undefined7 uStack_b0;
  undefined8 uStack_a9;
  char local_a1;
  undefined7 local_a0;
  undefined1 uStack_99;
  undefined7 uStack_98;
  char local_91;
  void *local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined4 local_60;
  undefined1 auStack_58 [8];
  undefined1 auStack_50 [16];
  
  lVar2 = FUN_00c52b58();
  plVar4 = *(long **)(lVar2 + 0x30);
  pcVar3 = *(char **)((long)param_2 + *(long *)(*param_2 + -0x18) + 0x18);
  if ((pcVar3 == (char *)0x0) || (*pcVar3 != '\0')) {
    local_a0 = 0;
    uStack_99 = 0;
    uStack_98 = 0;
    local_a1 = '\x01';
    uStack_a9 = 0;
    uStack_b0 = 0;
    uStack_c8 = 0;
    local_d0 = (void *)0x0;
    local_b8 = 0;
    iStack_b4 = 0;
    local_c0 = (void *)0x0;
    local_91 = '\x01';
    uStack_88 = 0;
    local_90 = (void *)0x0;
    uStack_78 = 0;
    uStack_80 = 0;
    uStack_68 = 0;
    local_70 = 0;
    local_60 = 0;
  }
  else {
    FUN_006b3e44(&local_d0,param_2);
  }
  pcVar3 = *(char **)((long)param_3 + *(long *)(*param_3 + -0x18) + 0x18);
  if ((pcVar3 == (char *)0x0) || (*pcVar3 != '\0')) {
    uStack_e4 = 0;
    uStack_e8 = 0;
    local_e1 = 1;
    local_e0 = 0;
    uStack_dc = 0;
    local_d9 = 1;
    local_d8 = 1;
  }
  else {
                    /* try { // try from 00776140 to 0077614b has its CatchHandler @ 0077632c */
    FUN_006b37c8(&uStack_e8,param_3);
  }
                    /* try { // try from 00776154 to 00776167 has its CatchHandler @ 00776340 */
  (**(code **)(*plVar4 + 0x28))(auStack_58,plVar4,&local_d0,&uStack_e8);
                    /* try { // try from 00776168 to 00776177 has its CatchHandler @ 00776330 */
  FUN_006b2b44(param_1,auStack_58);
  FUN_00777f04(auStack_50);
  FUN_006abbb0(&local_70);
  FUN_006abbb0(&uStack_80);
  if ((int)uStack_88 != 0) {
    iVar1 = (int)uStack_88 + -1;
    uStack_88 = CONCAT44(uStack_88._4_4_,iVar1);
    FUN_0121c4d4((void *)((long)local_90 + (long)iVar1 * 0x10));
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar2 = (long)(int)uStack_88;
      uStack_88._4_4_ = (int)((ulong)uStack_88 >> 0x20);
      uStack_88 = CONCAT44(uStack_88._4_4_,(int)(lVar2 + -1));
      FUN_0121c4d4((void *)((long)local_90 + (lVar2 + -1) * 0x10));
    }
  }
  if (uStack_88._4_4_ != 0) {
    memset(local_90,0,(long)uStack_88._4_4_ << 4);
  }
  if (local_90 != (void *)0x0) {
    operator_delete__(local_90);
  }
  local_90 = (void *)0xffffffffffffffff;
  uStack_88 = 0x3fffffff7fffffff;
  if (local_91 == '\0') {
    local_91 = '\x01';
  }
  if (local_a1 == '\0') {
    local_a1 = '\x01';
  }
  if (local_b8 != 0) {
    iVar1 = local_b8 + -1;
    local_b8 = iVar1;
    FUN_0121c4d4((void *)((long)local_c0 + (long)iVar1 * 0x10));
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar2 = (long)local_b8;
      local_b8 = (int)(lVar2 + -1);
      FUN_0121c4d4((void *)((long)local_c0 + (lVar2 + -1) * 0x10));
    }
  }
  if (iStack_b4 != 0) {
    memset(local_c0,0,(long)iStack_b4 << 4);
  }
  if (local_c0 != (void *)0x0) {
    operator_delete__(local_c0);
  }
  local_b8 = 0x7fffffff;
  iStack_b4 = 0x3fffffff;
  local_c0 = (void *)0xffffffffffffffff;
  if ((int)uStack_c8 != 0) {
    iVar1 = (int)uStack_c8 + -1;
    uStack_c8 = CONCAT44(uStack_c8._4_4_,iVar1);
    FUN_0121c4d4((void *)((long)local_d0 + (long)iVar1 * 0x10));
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar2 = (long)(int)uStack_c8;
      uStack_c8._4_4_ = (int)((ulong)uStack_c8 >> 0x20);
      uStack_c8 = CONCAT44(uStack_c8._4_4_,(int)(lVar2 + -1));
      FUN_0121c4d4((void *)((long)local_d0 + (lVar2 + -1) * 0x10));
    }
  }
  if (uStack_c8._4_4_ != 0) {
    memset(local_d0,0,(long)uStack_c8._4_4_ << 4);
  }
  if (local_d0 != (void *)0x0) {
    operator_delete__(local_d0);
  }
  return;
}

