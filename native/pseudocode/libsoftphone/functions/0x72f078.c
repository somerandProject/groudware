// rea decompile_all
// name: FUN_0072f078
// address: 0x72f078
// body: available
// range: 0x72f078-0x72f613 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0072f078(long *param_1,long param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  void *pvVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  int iVar9;
  long lVar10;
  void *local_240;
  undefined8 *local_238;
  undefined1 auStack_230 [8];
  undefined1 auStack_228 [8];
  undefined1 auStack_220 [16];
  undefined1 auStack_210 [8];
  undefined8 *local_208;
  undefined1 auStack_200 [8];
  undefined1 auStack_1f8 [8];
  undefined1 auStack_1f0 [16];
  undefined1 auStack_1e0 [16];
  undefined1 auStack_1d0 [16];
  undefined1 auStack_1c0 [16];
  undefined1 auStack_1b0 [16];
  undefined1 auStack_1a0 [16];
  undefined1 auStack_190 [16];
  long local_180 [2];
  undefined1 auStack_170 [8];
  undefined8 uStack_168;
  undefined1 auStack_160 [16];
  undefined1 auStack_150 [8];
  undefined8 *local_148;
  undefined1 auStack_140 [8];
  undefined1 auStack_138 [8];
  undefined1 auStack_130 [16];
  undefined1 auStack_120 [16];
  void *local_110;
  undefined8 local_108;
  char local_ff;
  void *local_f8;
  undefined8 local_f0;
  undefined8 *local_d8;
  undefined1 auStack_c8 [16];
  long local_b8 [2];
  undefined8 *local_a8;
  undefined8 uStack_a0;
  undefined1 auStack_98 [16];
  undefined1 auStack_88 [24];
  
  param_1[0x12] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  plVar5 = param_1 + 0xe;
  param_1[0xf] = 0;
  *plVar5 = 0;
  plVar6 = param_1 + 10;
  param_1[0xb] = 0;
  *plVar6 = 0;
  plVar7 = param_1 + 8;
  param_1[9] = 0;
  *plVar7 = 0;
  param_1[0x11] = 0;
  param_1[0x10] = 0;
  plVar8 = param_1 + 4;
  param_1[5] = 0;
  *plVar8 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  *(undefined1 *)((long)param_1 + 0x1c) = 0;
  param_1[2] = (long)param_1 + 0x1c;
  *(undefined1 *)((long)param_1 + 0x2c) = 0;
  *plVar8 = (long)param_1 + 0x2c;
  *(undefined1 *)((long)param_1 + 0x3c) = 0;
  param_1[6] = (long)param_1 + 0x3c;
  *plVar6 = (long)param_1 + 0x5c;
  *plVar7 = (long)param_1 + 0x4c;
  param_1[1] = 0;
  *param_1 = 0;
  *plVar5 = (long)param_1 + 0x7c;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  *(undefined1 *)(param_1 + 0x12) = 0;
  *(undefined1 *)((long)param_1 + 0x91) = 1;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
                    /* try { // try from 0072f13c to 0072f147 has its CatchHandler @ 0072f634 */
  FUN_0072f6d0(local_b8,param_2 + 8);
                    /* try { // try from 0072f2ec to 0072f2ef has its CatchHandler @ 0072f614 */
  if (((*(char **)(auStack_98 + *(long *)(local_b8[0] + -0x18) + -8) != (char *)0x0) &&
      (**(char **)(auStack_98 + *(long *)(local_b8[0] + -0x18) + -8) == '\0')) &&
     (iVar3 = FUN_012da08c((long)local_b8 + *(long *)(local_b8[0] + -0x28)), iVar3 != 0)) {
    iVar9 = 0;
    do {
                    /* try { // try from 0072f3ec to 0072f3f7 has its CatchHandler @ 0072f6a4 */
      FUN_012dce40(&local_240,(long)local_b8 + *(long *)(local_b8[0] + -0x20),iVar9);
                    /* try { // try from 0072f408 to 0072f417 has its CatchHandler @ 0072f688 */
      FUN_012702f0(auStack_88,&DAT_01433f08,auStack_230 + *(long *)((long)local_240 + -0x18) + -0x10
                  );
                    /* try { // try from 0072f418 to 0072f423 has its CatchHandler @ 0072f678 */
      FUN_006e67bc(local_180,auStack_88);
      FUN_0126cb58(auStack_88);
      local_238 = &DAT_013a97e0;
      FUN_0126cb58(auStack_228);
                    /* try { // try from 0072f440 to 0072f44b has its CatchHandler @ 0072f65c */
      FUN_006e79ec(&local_240,local_180);
      iVar1 = (int)param_1[1];
      if (iVar1 == *(int *)((long)param_1 + 0xc)) {
                    /* try { // try from 0072f34c to 0072f35b has its CatchHandler @ 0072f64c */
        FUN_007309b0(param_1,(long)iVar1,0,&local_240);
      }
      else {
                    /* try { // try from 0072f468 to 0072f46f has its CatchHandler @ 0072f64c */
        FUN_00730838(*param_1 + (long)iVar1 * 0xc0,&local_240);
        *(int *)(param_1 + 1) = (int)param_1[1] + 1;
      }
      FUN_006b7208(auStack_190);
      FUN_0121c4d4(auStack_1a0);
      FUN_0121c4d4(auStack_1b0);
      FUN_0121c4d4(auStack_1c0);
      FUN_0121c4d4(auStack_1d0);
      FUN_0121c4d4(auStack_1e0);
      FUN_0121c4d4(auStack_1f0);
      FUN_0121c4d4(auStack_200);
      FUN_0121c4d4(auStack_210);
      FUN_0121c4d4(auStack_220);
      FUN_0121c4d4(auStack_230);
      FUN_0121c4d4(&local_240);
      local_d8 = &DAT_013a97e0;
      FUN_0126cb58(auStack_c8);
      iVar9 = iVar9 + 1;
    } while (iVar3 != iVar9);
  }
                    /* try { // try from 0072f16c to 0072f17b has its CatchHandler @ 0072f630 */
  FUN_0072f7ac(local_180,param_2 + 0x18);
  if (*(char **)(auStack_170 + *(long *)(local_180[0] + -0x18) + 8) == (char *)0x0) {
    local_148 = &DAT_013a97e0;
    FUN_0126cb58(auStack_138);
  }
  else {
    cVar2 = **(char **)(auStack_170 + *(long *)(local_180[0] + -0x18) + 8);
    local_148 = &DAT_013a97e0;
    FUN_0126cb58(auStack_138);
    if (cVar2 == '\0') {
                    /* try { // try from 0072f1b0 to 0072f1bb has its CatchHandler @ 0072f62c */
      FUN_0072f7ac(&local_240,param_2 + 0x18);
                    /* try { // try from 0072f1bc to 0072f1cb has its CatchHandler @ 0072f618 */
      FUN_0073126c(local_180,&local_240);
      local_208 = &DAT_013a97e0;
      FUN_0126cb58(auStack_1f8);
                    /* try { // try from 0072f1dc to 0072f2c7 has its CatchHandler @ 0072f63c */
      FUN_0121cbc8(param_1 + 2,local_180,0,0x7fffffff);
      FUN_0121cbc8(plVar8,auStack_170,0,0x7fffffff);
      FUN_0121cbc8(param_1 + 6,auStack_160,0,0x7fffffff);
      FUN_0121cbc8(plVar7,auStack_150,0,0x7fffffff);
      FUN_0121cbc8(plVar6,auStack_140,0,0x7fffffff);
      FUN_0072fb34(&local_240,auStack_130);
      pvVar4 = (void *)param_1[0xc];
      lVar10 = param_1[0xd];
      param_1[0xc] = (long)local_240;
      param_1[0xd] = (long)local_238;
      local_240 = pvVar4;
      local_238 = (undefined8 *)lVar10;
      FUN_006a769c(&local_240);
      FUN_0121cbc8(plVar5,auStack_120,0,0x7fffffff);
      plVar5 = param_1 + 0x10;
      if ((int)param_1[0x11] < (int)local_108) {
        if (*(int *)((long)param_1 + 0x8c) < (int)local_108) {
          local_240 = local_110;
          local_238 = (undefined8 *)CONCAT44(local_238._4_4_,(int)local_108);
          FUN_007303ac(plVar5,&local_240);
        }
        else {
          local_240 = local_110;
          local_238 = (undefined8 *)CONCAT44(local_238._4_4_,(int)local_108);
          FUN_007302b0(plVar5,&local_240);
        }
      }
      else {
        local_240 = local_110;
        local_238 = (undefined8 *)CONCAT44(local_238._4_4_,(int)local_108);
                    /* try { // try from 0072f488 to 0072f4a3 has its CatchHandler @ 0072f63c */
        FUN_007301a0(plVar5,&local_240);
      }
      if ((int)local_f0 != 0) {
        iVar3 = (int)local_f0 + -1;
        local_f0 = CONCAT44(local_f0._4_4_,iVar3);
        FUN_0121c4d4((void *)((long)local_f8 + (long)iVar3 * 0x10));
        for (; iVar3 != 0; iVar3 = iVar3 + -1) {
          lVar10 = (long)(int)local_f0;
          local_f0._4_4_ = (int)((ulong)local_f0 >> 0x20);
          local_f0 = CONCAT44(local_f0._4_4_,(int)(lVar10 + -1));
          FUN_0121c4d4((void *)((long)local_f8 + (lVar10 + -1) * 0x10));
        }
      }
      if (local_f0._4_4_ != 0) {
        memset(local_f8,0,(long)local_f0._4_4_ << 4);
      }
      if (local_f8 != (void *)0x0) {
        operator_delete__(local_f8);
      }
      local_f8 = (void *)0xffffffffffffffff;
      local_f0 = 0x3fffffff7fffffff;
      if (local_ff == '\0') {
        local_ff = '\x01';
      }
      if ((int)local_108 != 0) {
        iVar3 = (int)local_108 + -1;
        local_108 = CONCAT44(local_108._4_4_,iVar3);
        FUN_0121c4d4((void *)((long)local_110 + (long)iVar3 * 0x10));
        for (; iVar3 != 0; iVar3 = iVar3 + -1) {
          lVar10 = (long)(int)local_108;
          local_108._4_4_ = (int)((ulong)local_108 >> 0x20);
          local_108 = CONCAT44(local_108._4_4_,(int)(lVar10 + -1));
          FUN_0121c4d4((void *)((long)local_110 + (lVar10 + -1) * 0x10));
        }
      }
      if (local_108._4_4_ != 0) {
        memset(local_110,0,(long)local_108._4_4_ << 4);
      }
      if (local_110 != (void *)0x0) {
        operator_delete__(local_110);
      }
      local_108 = 0x3fffffff7fffffff;
      local_110 = (void *)0xffffffffffffffff;
      FUN_0121c4d4(auStack_120);
      FUN_006a769c(auStack_130);
      FUN_0121c4d4(auStack_140);
      FUN_0121c4d4(auStack_150);
      FUN_0121c4d4(auStack_160);
      FUN_0121c4d4(auStack_170);
      FUN_0121c4d4(local_180);
    }
  }
  local_a8 = &DAT_013a97e0;
  FUN_0126cb58(auStack_98);
  return;
}

