// rea decompile_all
// name: FUN_0073126c
// address: 0x73126c
// body: available
// range: 0x73126c-0x7315db inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0073126c(undefined8 *param_1,long param_2)

{
  undefined8 *puVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  void *pvVar5;
  undefined8 uVar6;
  void *local_118;
  undefined8 local_110;
  undefined8 *local_e0;
  undefined1 auStack_d0 [16];
  long local_c0 [2];
  undefined8 *local_b0;
  undefined8 uStack_a8;
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [8];
  undefined8 *local_88;
  undefined1 auStack_80 [8];
  undefined1 auStack_78 [8];
  void *local_70;
  undefined8 local_68;
  
  param_1[2] = 0;
  param_1[1] = 0;
  param_1[4] = 0;
  param_1[3] = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[10] = 0;
  param_1[9] = 0;
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  param_1[0x10] = 0;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  param_1[0xd] = 0;
  *(undefined1 *)((long)param_1 + 0xc) = 0;
  *param_1 = (undefined1 *)((long)param_1 + 0xc);
  *(undefined1 *)((long)param_1 + 0x1c) = 0;
  param_1[2] = (undefined1 *)((long)param_1 + 0x1c);
  *(undefined1 *)((long)param_1 + 0x2c) = 0;
  param_1[4] = (undefined1 *)((long)param_1 + 0x2c);
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[8] = (long)param_1 + 0x4c;
  param_1[0xc] = (long)param_1 + 0x6c;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[6] = (long)param_1 + 0x3c;
  *(undefined1 *)(param_1 + 0x10) = 0;
  *(undefined1 *)((long)param_1 + 0x81) = 1;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
                    /* try { // try from 0073131c to 00731323 has its CatchHandler @ 0073162c */
  FUN_00658598(local_c0,param_2 + 8);
                    /* try { // try from 00731324 to 00731333 has its CatchHandler @ 00731610 */
  FUN_00731650(&local_118,local_c0);
  FUN_0121cd54(param_1,&local_118,0,0x7fffffff);
  FUN_0121c4d4(&local_118);
  local_b0 = &DAT_013a97e0;
  FUN_0126cb58(auStack_a0);
                    /* try { // try from 00731368 to 0073136f has its CatchHandler @ 0073160c */
  FUN_00658598(local_c0,param_2 + 0x18);
                    /* try { // try from 00731370 to 0073137f has its CatchHandler @ 007315f8 */
  FUN_00731650(&local_118,local_c0);
  FUN_0121cd54(param_1 + 2,&local_118,0,0x7fffffff);
  FUN_0121c4d4(&local_118);
  local_b0 = &DAT_013a97e0;
  FUN_0126cb58(auStack_a0);
                    /* try { // try from 007313ac to 007313bb has its CatchHandler @ 007315f4 */
  FUN_007316e8(local_c0,param_2 + 0x28);
  if (*(char **)(auStack_a0 + *(long *)(local_c0[0] + -0x18) + -8) == (char *)0x0) {
    local_88 = &DAT_013a97e0;
    FUN_0126cb58(auStack_78);
  }
  else {
    cVar2 = **(char **)(auStack_a0 + *(long *)(local_c0[0] + -0x18) + -8);
    local_88 = &DAT_013a97e0;
    FUN_0126cb58(auStack_78);
    if (cVar2 == '\0') {
                    /* try { // try from 007313e8 to 007313f3 has its CatchHandler @ 007315f0 */
      FUN_007316e8(&local_118,param_2 + 0x28);
                    /* try { // try from 007313f4 to 00731407 has its CatchHandler @ 007315dc */
      FUN_0072e724(local_c0,&local_118);
      local_e0 = &DAT_013a97e0;
      FUN_0126cb58(auStack_d0);
                    /* try { // try from 00731418 to 00731513 has its CatchHandler @ 00731634 */
      FUN_0121cbc8(param_1 + 0xc,auStack_80,0,0x7fffffff);
      puVar1 = param_1 + 0xe;
      if (*(int *)(param_1 + 0xf) < (int)local_68) {
        if (*(int *)((long)param_1 + 0x7c) < (int)local_68) {
          local_118 = local_70;
          local_110 = CONCAT44(local_110._4_4_,(int)local_68);
          FUN_007303ac(puVar1,&local_118);
        }
        else {
          local_118 = local_70;
          local_110 = CONCAT44(local_110._4_4_,(int)local_68);
          FUN_007302b0(puVar1,&local_118);
        }
      }
      else {
        local_118 = local_70;
        local_110 = CONCAT44(local_110._4_4_,(int)local_68);
        FUN_007301a0(puVar1,&local_118);
      }
      FUN_0121cbc8(param_1 + 6,&local_b0,0,0x7fffffff);
      FUN_0121cbc8(param_1 + 8,auStack_a0,0,0x7fffffff);
      FUN_0072fb34(&local_118,auStack_90);
      pvVar5 = (void *)param_1[10];
      uVar6 = param_1[0xb];
      param_1[10] = local_118;
      param_1[0xb] = local_110;
      local_118 = pvVar5;
      local_110 = uVar6;
      FUN_006a769c(&local_118);
      FUN_0121cbc8(param_1 + 4,local_c0,0,0x7fffffff);
      if ((int)local_68 != 0) {
        iVar3 = (int)local_68 + -1;
        local_68 = CONCAT44(local_68._4_4_,iVar3);
        FUN_0121c4d4((void *)((long)local_70 + (long)iVar3 * 0x10));
        for (; iVar3 != 0; iVar3 = iVar3 + -1) {
          lVar4 = (long)(int)local_68;
          local_68._4_4_ = (int)((ulong)local_68 >> 0x20);
          local_68 = CONCAT44(local_68._4_4_,(int)(lVar4 + -1));
          FUN_0121c4d4((void *)((long)local_70 + (lVar4 + -1) * 0x10));
        }
      }
      if (local_68._4_4_ != 0) {
        memset(local_70,0,(long)local_68._4_4_ << 4);
      }
      if (local_70 != (void *)0x0) {
        operator_delete__(local_70);
      }
      local_70 = (void *)0xffffffffffffffff;
      local_68 = 0x3fffffff7fffffff;
      FUN_0121c4d4(auStack_80);
      FUN_006a769c(auStack_90);
      FUN_0121c4d4(auStack_a0);
      FUN_0121c4d4(&local_b0);
      FUN_0121c4d4(local_c0);
    }
  }
  return;
}

