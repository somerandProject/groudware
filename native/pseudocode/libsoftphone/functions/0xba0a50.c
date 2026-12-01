// rea decompile_all
// name: FUN_00ba0a50
// address: 0xba0a50
// body: available
// range: 0xba0a50-0xba14ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ba0a50(undefined8 *param_1)

{
  int iVar1;
  long lVar2;
  undefined1 auStack_188 [16];
  void *local_178;
  undefined8 local_170;
  undefined1 auStack_168 [16];
  void *local_158;
  undefined8 local_150;
  undefined1 auStack_148 [16];
  void *local_138;
  undefined8 local_130;
  undefined1 auStack_128 [16];
  void *local_118;
  undefined8 local_110;
  undefined1 auStack_108 [16];
  void *local_f8;
  undefined8 local_f0;
  char *local_e8;
  undefined4 local_e0;
  char local_dc [4];
  void *local_d8;
  undefined8 local_d0;
  undefined1 auStack_c8 [16];
  void *local_b8;
  undefined8 local_b0;
  undefined1 *local_a8;
  undefined4 local_a0;
  undefined1 local_9c [4];
  void *local_98;
  undefined8 local_90;
  char *local_88;
  undefined4 local_80;
  
  *param_1 = &PTR_FUN_013dc028;
  DAT_014693a0 = param_1;
  param_1[2] = &PTR_LAB_013dc418;
  param_1[3] = param_1;
  *(undefined4 *)(param_1 + 4) = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  *(undefined8 *)((long)param_1 + 0x47) = 0;
  param_1[0x12] = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  *(undefined8 *)((long)param_1 + 0x87) = 0;
  *(undefined8 *)((long)param_1 + 0x7f) = 0;
                    /* try { // try from 00ba0ac8 to 00ba0acf has its CatchHandler @ 00ba16a8 */
  FUN_0130ab68(param_1 + 0x13);
                    /* try { // try from 00ba0ad4 to 00ba0adf has its CatchHandler @ 00ba16a0 */
  FUN_00bbde04(param_1 + 0x14);
  param_1[0x27] = 0;
  param_1[0x24] = 0;
  param_1[0x23] = 0;
  param_1[0x26] = 0;
  param_1[0x25] = 0;
                    /* try { // try from 00ba0af4 to 00ba0afb has its CatchHandler @ 00ba1698 */
  FUN_00c71034(auStack_c8);
  local_e0 = 0xd;
  local_e8 = "rewriting.xml";
                    /* try { // try from 00ba0b10 to 00ba0b1b has its CatchHandler @ 00ba167c */
  FUN_00963450(auStack_c8,&local_e8);
  local_a8 = local_9c;
  local_a0 = 0;
  local_9c[0] = 0;
  FUN_0121c688(&local_a8,auStack_c8);
  local_90 = local_b0;
  local_98 = local_b8;
  local_b8 = (void *)0x0;
  local_b0 = 0;
                    /* try { // try from 00ba0b50 to 00ba0b57 has its CatchHandler @ 00ba1660 */
  FUN_00c70fdc(auStack_108);
  local_80 = 0x15;
  local_88 = "rewritingDefaults.xml";
                    /* try { // try from 00ba0b6c to 00ba0b77 has its CatchHandler @ 00ba1644 */
  FUN_00963450(auStack_108,&local_88);
  local_e8 = local_dc;
  local_e0 = 0;
  local_dc[0] = '\0';
  FUN_0121c688(&local_e8,auStack_108);
  local_d0 = local_f0;
  local_d8 = local_f8;
  local_f8 = (void *)0x0;
  local_f0 = 0;
                    /* try { // try from 00ba0bb0 to 00ba0bbf has its CatchHandler @ 00ba162c */
  FUN_00b797e8(param_1 + 0x28,&local_a8,&local_e8);
  if ((int)local_d0 != 0) {
    iVar1 = (int)local_d0 + -1;
    local_d0 = CONCAT44(local_d0._4_4_,iVar1);
    FUN_0121c4d4((void *)((long)local_d8 + (long)iVar1 * 0x10));
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar2 = (long)(int)local_d0;
      local_d0._4_4_ = (int)((ulong)local_d0 >> 0x20);
      local_d0 = CONCAT44(local_d0._4_4_,(int)(lVar2 + -1));
      FUN_0121c4d4((void *)((long)local_d8 + (lVar2 + -1) * 0x10));
    }
  }
  if (local_d0._4_4_ != 0) {
    memset(local_d8,0,(long)local_d0._4_4_ << 4);
  }
  if (local_d8 != (void *)0x0) {
    operator_delete__(local_d8);
  }
  local_d8 = (void *)0xffffffffffffffff;
  local_d0 = 0x3fffffff7fffffff;
  FUN_0121c4d4(&local_e8);
  if ((int)local_f0 != 0) {
    iVar1 = (int)local_f0 + -1;
    local_f0 = CONCAT44(local_f0._4_4_,iVar1);
    FUN_0121c4d4((void *)((long)local_f8 + (long)iVar1 * 0x10));
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar2 = (long)(int)local_f0;
      local_f0._4_4_ = (int)((ulong)local_f0 >> 0x20);
      local_f0 = CONCAT44(local_f0._4_4_,(int)(lVar2 + -1));
      FUN_0121c4d4((void *)((long)local_f8 + (lVar2 + -1) * 0x10));
    }
  }
  if (local_f0._4_4_ != 0) {
    memset(local_f8,0,(long)local_f0._4_4_ << 4);
  }
  if (local_f8 != (void *)0x0) {
    operator_delete__(local_f8);
  }
  local_f0 = 0x3fffffff7fffffff;
  local_f8 = (void *)0xffffffffffffffff;
  FUN_0121c4d4(auStack_108);
  if ((int)local_90 != 0) {
    iVar1 = (int)local_90 + -1;
    local_90 = CONCAT44(local_90._4_4_,iVar1);
    FUN_0121c4d4((void *)((long)local_98 + (long)iVar1 * 0x10));
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar2 = (long)(int)local_90;
      local_90._4_4_ = (int)((ulong)local_90 >> 0x20);
      local_90 = CONCAT44(local_90._4_4_,(int)(lVar2 + -1));
      FUN_0121c4d4((void *)((long)local_98 + (lVar2 + -1) * 0x10));
    }
  }
  if (local_90._4_4_ != 0) {
    memset(local_98,0,(long)local_90._4_4_ << 4);
  }
  if (local_98 != (void *)0x0) {
    operator_delete__(local_98);
  }
  local_90 = 0x3fffffff7fffffff;
  local_98 = (void *)0xffffffffffffffff;
  FUN_0121c4d4(&local_a8);
  if ((int)local_b0 != 0) {
    iVar1 = (int)local_b0 + -1;
    local_b0 = CONCAT44(local_b0._4_4_,iVar1);
    FUN_0121c4d4((void *)((long)local_b8 + (long)iVar1 * 0x10));
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar2 = (long)(int)local_b0;
      local_b0._4_4_ = (int)((ulong)local_b0 >> 0x20);
      local_b0 = CONCAT44(local_b0._4_4_,(int)(lVar2 + -1));
      FUN_0121c4d4((void *)((long)local_b8 + (lVar2 + -1) * 0x10));
    }
  }
  if (local_b0._4_4_ != 0) {
    memset(local_b8,0,(long)local_b0._4_4_ << 4);
  }
  if (local_b8 != (void *)0x0) {
    operator_delete__(local_b8);
  }
  local_b0 = 0x3fffffff7fffffff;
  local_b8 = (void *)0xffffffffffffffff;
  FUN_0121c4d4(auStack_c8);
                    /* try { // try from 00ba0da8 to 00ba0db3 has its CatchHandler @ 00ba1624 */
  FUN_00c71034(auStack_128);
  local_e0 = 0xe;
  local_e8 = "ccmatching.xml";
                    /* try { // try from 00ba0dc8 to 00ba0dd3 has its CatchHandler @ 00ba1608 */
  FUN_00963450(auStack_128,&local_e8);
  local_a8 = local_9c;
  local_a0 = 0;
  local_9c[0] = 0;
  FUN_0121c688(&local_a8,auStack_128);
  local_90 = local_110;
  local_98 = local_118;
  local_118 = (void *)0x0;
  local_110 = 0;
                    /* try { // try from 00ba0e08 to 00ba0e0f has its CatchHandler @ 00ba15ec */
  FUN_00c70fdc(auStack_148);
  local_80 = 0x16;
  local_88 = "ccmatchingDefaults.xml";
                    /* try { // try from 00ba0e24 to 00ba0e2f has its CatchHandler @ 00ba15d0 */
  FUN_00963450(auStack_148,&local_88);
  local_e8 = local_dc;
  local_e0 = 0;
  local_dc[0] = '\0';
  FUN_0121c688(&local_e8,auStack_148);
  local_d0 = local_130;
  local_d8 = local_138;
  local_138 = (void *)0x0;
  local_130 = 0;
                    /* try { // try from 00ba0e68 to 00ba0e77 has its CatchHandler @ 00ba15b8 */
  FUN_00b797e8(param_1 + 0x3e,&local_a8,&local_e8);
  if ((int)local_d0 != 0) {
    iVar1 = (int)local_d0 + -1;
    local_d0 = CONCAT44(local_d0._4_4_,iVar1);
    FUN_0121c4d4((void *)((long)local_d8 + (long)iVar1 * 0x10));
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar2 = (long)(int)local_d0;
      local_d0._4_4_ = (int)((ulong)local_d0 >> 0x20);
      local_d0 = CONCAT44(local_d0._4_4_,(int)(lVar2 + -1));
      FUN_0121c4d4((void *)((long)local_d8 + (lVar2 + -1) * 0x10));
    }
  }
  if (local_d0._4_4_ != 0) {
    memset(local_d8,0,(long)local_d0._4_4_ << 4);
  }
  if (local_d8 != (void *)0x0) {
    operator_delete__(local_d8);
  }
  local_d0 = 0x3fffffff7fffffff;
  local_d8 = (void *)0xffffffffffffffff;
  FUN_0121c4d4(&local_e8);
  if ((int)local_130 != 0) {
    iVar1 = (int)local_130 + -1;
    local_130 = CONCAT44(local_130._4_4_,iVar1);
    FUN_0121c4d4((void *)((long)local_138 + (long)iVar1 * 0x10));
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar2 = (long)(int)local_130;
      local_130._4_4_ = (int)((ulong)local_130 >> 0x20);
      local_130 = CONCAT44(local_130._4_4_,(int)(lVar2 + -1));
      FUN_0121c4d4((void *)((long)local_138 + (lVar2 + -1) * 0x10));
    }
  }
  if (local_130._4_4_ != 0) {
    memset(local_138,0,(long)local_130._4_4_ << 4);
  }
  if (local_138 != (void *)0x0) {
    operator_delete__(local_138);
  }
  local_130 = 0x3fffffff7fffffff;
  local_138 = (void *)0xffffffffffffffff;
  FUN_0121c4d4(auStack_148);
  if ((int)local_90 != 0) {
    iVar1 = (int)local_90 + -1;
    local_90 = CONCAT44(local_90._4_4_,iVar1);
    FUN_0121c4d4((void *)((long)local_98 + (long)iVar1 * 0x10));
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar2 = (long)(int)local_90;
      local_90._4_4_ = (int)((ulong)local_90 >> 0x20);
      local_90 = CONCAT44(local_90._4_4_,(int)(lVar2 + -1));
      FUN_0121c4d4((void *)((long)local_98 + (lVar2 + -1) * 0x10));
    }
  }
  if (local_90._4_4_ != 0) {
    memset(local_98,0,(long)local_90._4_4_ << 4);
  }
  if (local_98 != (void *)0x0) {
    operator_delete__(local_98);
  }
  local_90 = 0x3fffffff7fffffff;
  local_98 = (void *)0xffffffffffffffff;
  FUN_0121c4d4(&local_a8);
  if ((int)local_110 != 0) {
    iVar1 = (int)local_110 + -1;
    local_110 = CONCAT44(local_110._4_4_,iVar1);
    FUN_0121c4d4((void *)((long)local_118 + (long)iVar1 * 0x10));
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar2 = (long)(int)local_110;
      local_110._4_4_ = (int)((ulong)local_110 >> 0x20);
      local_110 = CONCAT44(local_110._4_4_,(int)(lVar2 + -1));
      FUN_0121c4d4((void *)((long)local_118 + (lVar2 + -1) * 0x10));
    }
  }
  if (local_110._4_4_ != 0) {
    memset(local_118,0,(long)local_110._4_4_ << 4);
  }
  if (local_118 != (void *)0x0) {
    operator_delete__(local_118);
  }
  local_110 = 0x3fffffff7fffffff;
  local_118 = (void *)0xffffffffffffffff;
  FUN_0121c4d4(auStack_128);
                    /* try { // try from 00ba1058 to 00ba1063 has its CatchHandler @ 00ba15b0 */
  FUN_00c71034(auStack_168);
  local_e0 = 0x19;
  local_e8 = "incomingCallRewriting.xml";
                    /* try { // try from 00ba1078 to 00ba1083 has its CatchHandler @ 00ba1594 */
  FUN_00963450(auStack_168,&local_e8);
  local_a8 = local_9c;
  local_a0 = 0;
  local_9c[0] = 0;
  FUN_0121c688(&local_a8,auStack_168);
  local_90 = local_150;
  local_98 = local_158;
  local_158 = (void *)0x0;
  local_150 = 0;
                    /* try { // try from 00ba10b8 to 00ba10bf has its CatchHandler @ 00ba1578 */
  FUN_00c70fdc(auStack_188);
  local_80 = 0x21;
  local_88 = "incomingCallRewritingDefaults.xml";
                    /* try { // try from 00ba10d4 to 00ba10df has its CatchHandler @ 00ba155c */
  FUN_00963450(auStack_188,&local_88);
  local_e8 = local_dc;
  local_e0 = 0;
  local_dc[0] = '\0';
  FUN_0121c688(&local_e8,auStack_188);
  local_d0 = local_170;
  local_d8 = local_178;
  local_178 = (void *)0x0;
  local_170 = 0;
                    /* try { // try from 00ba1118 to 00ba1127 has its CatchHandler @ 00ba1544 */
  FUN_00b797e8(param_1 + 0x54,&local_a8,&local_e8);
  if ((int)local_d0 != 0) {
    iVar1 = (int)local_d0 + -1;
    local_d0 = CONCAT44(local_d0._4_4_,iVar1);
    FUN_0121c4d4((void *)((long)local_d8 + (long)iVar1 * 0x10));
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar2 = (long)(int)local_d0;
      local_d0._4_4_ = (int)((ulong)local_d0 >> 0x20);
      local_d0 = CONCAT44(local_d0._4_4_,(int)(lVar2 + -1));
      FUN_0121c4d4((void *)((long)local_d8 + (lVar2 + -1) * 0x10));
    }
  }
  if (local_d0._4_4_ != 0) {
    memset(local_d8,0,(long)local_d0._4_4_ << 4);
  }
  if (local_d8 != (void *)0x0) {
    operator_delete__(local_d8);
  }
  local_d0 = 0x3fffffff7fffffff;
  local_d8 = (void *)0xffffffffffffffff;
  FUN_0121c4d4(&local_e8);
  if ((int)local_170 != 0) {
    iVar1 = (int)local_170 + -1;
    local_170 = CONCAT44(local_170._4_4_,iVar1);
    FUN_0121c4d4((void *)((long)local_178 + (long)iVar1 * 0x10));
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar2 = (long)(int)local_170;
      local_170._4_4_ = (int)((ulong)local_170 >> 0x20);
      local_170 = CONCAT44(local_170._4_4_,(int)(lVar2 + -1));
      FUN_0121c4d4((void *)((long)local_178 + (lVar2 + -1) * 0x10));
    }
  }
  if (local_170._4_4_ != 0) {
    memset(local_178,0,(long)local_170._4_4_ << 4);
  }
  if (local_178 != (void *)0x0) {
    operator_delete__(local_178);
  }
  local_170 = 0x3fffffff7fffffff;
  local_178 = (void *)0xffffffffffffffff;
  FUN_0121c4d4(auStack_188);
  if ((int)local_90 != 0) {
    iVar1 = (int)local_90 + -1;
    local_90 = CONCAT44(local_90._4_4_,iVar1);
    FUN_0121c4d4((void *)((long)local_98 + (long)iVar1 * 0x10));
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar2 = (long)(int)local_90;
      local_90._4_4_ = (int)((ulong)local_90 >> 0x20);
      local_90 = CONCAT44(local_90._4_4_,(int)(lVar2 + -1));
      FUN_0121c4d4((void *)((long)local_98 + (lVar2 + -1) * 0x10));
    }
  }
  if (local_90._4_4_ != 0) {
    memset(local_98,0,(long)local_90._4_4_ << 4);
  }
  if (local_98 != (void *)0x0) {
    operator_delete__(local_98);
  }
  local_90 = 0x3fffffff7fffffff;
  local_98 = (void *)0xffffffffffffffff;
  FUN_0121c4d4(&local_a8);
  if ((int)local_150 != 0) {
    iVar1 = (int)local_150 + -1;
    local_150 = CONCAT44(local_150._4_4_,iVar1);
    FUN_0121c4d4((void *)((long)local_158 + (long)iVar1 * 0x10));
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar2 = (long)(int)local_150;
      local_150._4_4_ = (int)((ulong)local_150 >> 0x20);
      local_150 = CONCAT44(local_150._4_4_,(int)(lVar2 + -1));
      FUN_0121c4d4((void *)((long)local_158 + (lVar2 + -1) * 0x10));
    }
  }
  if (local_150._4_4_ != 0) {
    memset(local_158,0,(long)local_150._4_4_ << 4);
  }
  if (local_158 != (void *)0x0) {
    operator_delete__(local_158);
  }
  local_150 = 0x3fffffff7fffffff;
  local_158 = (void *)0xffffffffffffffff;
  FUN_0121c4d4(auStack_168);
  param_1[0x6a] = 0;
                    /* try { // try from 00ba1310 to 00ba131b has its CatchHandler @ 00ba153c */
  FUN_00905f98(param_1 + 0x6b);
                    /* try { // try from 00ba1320 to 00ba132b has its CatchHandler @ 00ba1534 */
  FUN_00991910(param_1 + 0xbd);
  param_1[0xf4] = 0;
  param_1[0xf3] = 0;
  param_1[0xf2] = 0;
  param_1[0xf1] = 0;
  param_1[0xf0] = 0;
  param_1[0xef] = 0;
  param_1[0xee] = 0;
  param_1[0xed] = 0;
  param_1[0xec] = 0;
  param_1[0xeb] = 0;
  param_1[0xea] = 0;
  param_1[0xe9] = 0;
  param_1[0xe8] = 0;
  param_1[0xe7] = 0;
  param_1[0xe6] = 0;
  param_1[0xe5] = 0;
  param_1[0xe4] = 0;
  param_1[0xe3] = 0;
  param_1[0xe2] = 0;
  param_1[0xe1] = 0;
  param_1[0xe0] = 0;
  param_1[0xdf] = 0;
  param_1[0xde] = 0;
  param_1[0xdd] = 0;
  param_1[0xdc] = 0;
  param_1[0xdb] = 0;
  param_1[0xda] = 0;
  param_1[0xd9] = 0;
  param_1[0xd8] = 0;
  param_1[0xd7] = 0;
  param_1[0xd6] = 0;
                    /* try { // try from 00ba1374 to 00ba137b has its CatchHandler @ 00ba152c */
  FUN_00afb768(param_1 + 0xf5);
  param_1[0x107] = 0;
  param_1[0x106] = 0;
  param_1[0x105] = 0;
  *(undefined1 *)((long)param_1 + 0x84c) = 0;
  param_1[0x108] = (undefined1 *)((long)param_1 + 0x84c);
  *(undefined1 *)((long)param_1 + 0x85c) = 0;
  param_1[0x10a] = (undefined1 *)((long)param_1 + 0x85c);
  param_1[0x101] = 0;
  param_1[0x100] = 0;
  param_1[0xff] = 0;
  param_1[0xfe] = 0;
  *(undefined1 *)((long)param_1 + 0x87c) = 0;
  param_1[0x10e] = (undefined1 *)((long)param_1 + 0x87c);
  param_1[0xfd] = 0;
  param_1[0xfc] = 0;
  *(undefined8 *)((long)param_1 + 0x80f) = 0;
  *(undefined1 *)((long)param_1 + 0x88c) = 0;
  param_1[0x110] = (undefined1 *)((long)param_1 + 0x88c);
  *(undefined1 *)((long)param_1 + 0x86c) = 0;
  param_1[0x10c] = (undefined1 *)((long)param_1 + 0x86c);
  *(undefined1 *)((long)param_1 + 0x89c) = 0;
  param_1[0x112] = (undefined1 *)((long)param_1 + 0x89c);
  param_1[0x104] = 0;
  param_1[0x103] = 0;
  *(undefined4 *)(param_1 + 0x109) = 0;
  *(undefined4 *)(param_1 + 0x10b) = 0;
  *(undefined4 *)(param_1 + 0x10d) = 0;
  *(undefined4 *)(param_1 + 0x10f) = 0;
  *(undefined4 *)(param_1 + 0x111) = 0;
  *(undefined4 *)(param_1 + 0x113) = 0;
  *(undefined1 *)((long)param_1 + 0x8ac) = 0;
  param_1[0x114] = (undefined1 *)((long)param_1 + 0x8ac);
  *(undefined4 *)(param_1 + 0x115) = 0;
  *(undefined8 *)((long)param_1 + 0x8b5) = 0;
  param_1[0x116] = 0;
  param_1[0x119] = 0;
  param_1[0x118] = 0;
  param_1[0x11b] = 0;
  param_1[0x11a] = 0;
  param_1[0x11c] = 0;
                    /* try { // try from 00ba1434 to 00ba1443 has its CatchHandler @ 00ba16b0 */
  FUN_01236ac8(param_1 + 0x11d);
  FUN_0122c3b8(param_1 + 0x11f);
  *(undefined2 *)((long)param_1 + 0x971) = 1;
  param_1[0x12f] = 0x7fffffffffffffff;
  *(undefined8 *)((long)param_1 + 0x969) = 0;
  *(undefined8 *)((long)param_1 + 0x961) = 0;
  param_1[0x12a] = 0;
  param_1[0x129] = 0;
  param_1[300] = 0;
  param_1[299] = 0;
  param_1[0x126] = 0;
  param_1[0x125] = 0;
  param_1[0x128] = 0;
  param_1[0x127] = 0;
  *(undefined1 *)(param_1 + 0x130) = 1;
  param_1[0x132] = 0;
  param_1[0x131] = 0;
  param_1[0x134] = 0;
  param_1[0x133] = 0;
  *(undefined4 *)(param_1 + 0x135) = 0;
  param_1[0x137] = 0;
  param_1[0x136] = 0;
                    /* try { // try from 00ba1484 to 00ba1487 has its CatchHandler @ 00ba14ac */
  FUN_00b9f3f4();
  return;
}

