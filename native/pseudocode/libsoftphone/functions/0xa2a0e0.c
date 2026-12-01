// rea decompile_all
// name: FUN_00a2a0e0
// address: 0xa2a0e0
// body: available
// range: 0xa2a0e0-0xa2a5cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00a2a0e0(long param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  long *plVar3;
  bool bVar4;
  int iVar5;
  ulong uVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  long *local_180;
  undefined8 uStack_178;
  undefined1 auStack_170 [16];
  void *local_160;
  undefined8 local_158;
  long *local_150;
  undefined8 uStack_148;
  long *local_140;
  undefined8 local_138;
  long *local_130;
  undefined8 local_128;
  undefined1 *local_118;
  undefined4 local_110;
  undefined1 local_10c [4];
  undefined4 local_108;
  undefined1 *local_100;
  undefined4 local_f8;
  undefined1 local_f4 [4];
  undefined8 local_f0;
  undefined1 *puStack_e8;
  undefined4 local_e0;
  undefined1 local_dc [4];
  long local_d8;
  undefined8 uStack_d0;
  long local_c8;
  undefined8 uStack_c0;
  long *local_b8;
  undefined8 local_b0;
  long local_a8;
  undefined8 uStack_a0;
  long *local_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined *local_70;
  undefined8 uStack_68;
  long *local_60;
  undefined8 uStack_58;
  undefined8 local_38;
  
  FUN_0121c350(&local_150,*(undefined8 *)(*(long *)(param_1 + 0x18) + 0x80),0,0x7fffffff);
                    /* try { // try from 00a2a120 to 00a2a12b has its CatchHandler @ 00a2a640 */
  FUN_010832b0(&local_118,&local_150);
  FUN_0121c4d4(&local_150);
                    /* try { // try from 00a2a134 to 00a2a147 has its CatchHandler @ 00a2a634 */
  FUN_00a140e4(&local_78,param_2,&local_118);
  FUN_0121c4d4(&local_110);
  local_118 = local_10c;
  local_100 = local_f4;
  local_110 = 0;
  local_10c[0] = 0;
  puStack_e8 = local_dc;
  local_f8 = 0;
  local_f4[0] = 0;
  local_f0 = 0xffffffffffffffff;
  local_d8 = (long)&uStack_d0 + 4;
  local_e0 = 0;
  local_dc[0] = 0;
  uStack_d0 = 0;
  local_c8 = (long)&uStack_c0 + 4;
  local_b8 = (long *)0x0;
  local_b0 = 0;
  local_98 = (long *)0x0;
  local_90 = 0;
  uStack_c0 = 0;
  local_a8 = (long)&uStack_a0 + 4;
  uStack_a0 = 0;
  local_88 = 0;
  uStack_80 = 0x7fffffffffffffff;
  local_108 = 1;
                    /* try { // try from 00a2a1b8 to 00a2a1c3 has its CatchHandler @ 00a2a630 */
  FUN_00a2a678(&local_150,*(undefined8 *)(param_1 + 0x18));
  FUN_0121cd54(&local_d8,&local_150,0,0x7fffffff);
  FUN_0121cd54(&local_c8,&local_140,0,0x7fffffff);
  uStack_58 = local_b0;
  local_60 = local_b8;
  local_b0 = local_128;
  local_b8 = local_130;
  local_130 = (long *)0x0;
  local_128 = 0;
  FUN_006a769c(&local_60);
  FUN_006a769c(&local_130);
  FUN_0121c4d4(&local_140);
  FUN_0121c4d4(&local_150);
                    /* try { // try from 00a2a240 to 00a2a24b has its CatchHandler @ 00a2a62c */
  FUN_00a2a760(&local_150,*(undefined8 *)(param_1 + 0x18));
  FUN_0121cd54(&local_a8,&local_150,0,0x7fffffff);
  uStack_58 = local_90;
  local_60 = local_98;
  local_90 = local_138;
  local_98 = local_140;
  local_140 = (long *)0x0;
  local_138 = 0;
  FUN_006a769c(&local_60);
  FUN_006a769c(&local_140);
  FUN_0121c4d4(&local_150);
  lVar8 = *(long *)(param_1 + 0x18);
  uStack_148 = 0xb;
  local_150 = (long *)0x295724;
                    /* try { // try from 00a2a2b8 to 00a2a2ff has its CatchHandler @ 00a2a65c */
  iVar5 = FUN_006b734c(lVar8 + 0x70,&local_150);
  bVar4 = iVar5 != *(int *)(lVar8 + 0x78);
  lVar9 = 0;
  if (bVar4) {
    lVar9 = *(long *)(lVar8 + 0x70) + (long)iVar5 * 0x28 + 0x10;
  }
  puVar1 = &DAT_0145a308;
  if (bVar4) {
    puVar1 = (undefined8 *)(lVar9 + 8);
  }
  FUN_0121c350(&local_60,puVar1,0,0x7fffffff);
  FUN_0121cd54(&local_100,&local_60,0,0x7fffffff);
  FUN_0121c4d4(&local_60);
  lVar9 = *(long *)(param_1 + 0x18);
  uStack_68 = 4;
  local_70 = &DAT_0029595f;
                    /* try { // try from 00a2a334 to 00a2a3ab has its CatchHandler @ 00a2a658 */
  iVar5 = FUN_006b734c(lVar9 + 0x70,&local_70);
  local_38 = 0;
  puVar2 = &DAT_0145a300;
  if (iVar5 != *(int *)(lVar9 + 0x78)) {
    puVar2 = (undefined4 *)(*(long *)(lVar9 + 0x70) + (long)iVar5 * 0x28 + 0x10);
  }
  local_150 = (long *)&DAT_002bc31a;
  if (*(long **)(puVar2 + 2) != (long *)0x0) {
    local_150 = *(long **)(puVar2 + 2);
  }
  uStack_58 = CONCAT44(uStack_58._4_4_,puVar2[4]);
  uStack_148 = uStack_58;
  local_60 = local_150;
  uVar6 = FUN_01051e1c(&local_38,0x8000000000000000,0x7fffffffffffffff,&local_150,&local_60);
  if ((uVar6 & 1) == 0) {
    local_f0 = 0;
  }
  else {
    local_f0 = local_38;
    if ((int)uStack_58 != 0) {
      local_f0 = 0;
    }
  }
  lVar9 = *(long *)(param_1 + 0x18);
  uStack_148 = 4;
  local_150 = (long *)&DAT_002bf710;
                    /* try { // try from 00a2a3e4 to 00a2a413 has its CatchHandler @ 00a2a654 */
  iVar5 = FUN_006b734c(lVar9 + 0x70,&local_150);
  puVar2 = &DAT_0145a300;
  if (iVar5 != *(int *)(lVar9 + 0x78)) {
    puVar2 = (undefined4 *)(*(long *)(lVar9 + 0x70) + (long)iVar5 * 0x28 + 0x10);
  }
  FUN_0096b43c(auStack_170,puVar2);
                    /* try { // try from 00a2a414 to 00a2a423 has its CatchHandler @ 00a2a614 */
  FUN_00cc074c(&local_60,auStack_170);
  if ((int)local_158 != 0) {
    iVar5 = (int)local_158 + -1;
    local_158 = CONCAT44(local_158._4_4_,iVar5);
    FUN_0121c4d4((void *)((long)local_160 + (long)iVar5 * 0x10));
    for (; iVar5 != 0; iVar5 = iVar5 + -1) {
      lVar9 = (long)(int)local_158;
      local_158._4_4_ = (int)((ulong)local_158 >> 0x20);
      local_158 = CONCAT44(local_158._4_4_,(int)(lVar9 + -1));
      FUN_0121c4d4((void *)((long)local_160 + (lVar9 + -1) * 0x10));
    }
  }
  if (local_158._4_4_ != 0) {
    memset(local_160,0,(long)local_158._4_4_ << 4);
  }
  if (local_160 != (void *)0x0) {
    operator_delete__(local_160);
  }
  local_160 = (void *)0xffffffffffffffff;
  local_158 = 0x3fffffff7fffffff;
  FUN_0121c4d4(auStack_170);
  local_180 = local_60;
  uStack_178 = local_78;
  local_78 = 0;
  local_60 = (long *)0x0;
                    /* try { // try from 00a2a4b8 to 00a2a4cf has its CatchHandler @ 00a2a5d0 */
  FUN_00e81660(&local_150,param_3,&uStack_178,&local_118,&local_180);
  plVar3 = local_150;
  local_150 = (long *)0x0;
  plVar7 = *(long **)(param_1 + 0x40);
  *(long **)(param_1 + 0x40) = plVar3;
  if ((plVar7 != plVar3) && (plVar7 != (long *)0x0)) {
    FUN_00e7c9f8(plVar7);
    operator_delete(plVar7);
    plVar3 = local_150;
    if (local_150 != (long *)0x0) {
      FUN_00e7c9f8(local_150);
      operator_delete(plVar3);
    }
  }
  local_150 = (long *)0xffffffffffffffff;
  if (local_180 != (long *)0x0) {
    (**(code **)(*local_180 + 8))();
  }
  local_180 = (long *)0xffffffffffffffff;
  FUN_0092a3d0(&uStack_178);
  lVar9 = *(long *)(param_1 + 0x40);
  if (local_60 != (long *)0x0) {
    (**(code **)(*local_60 + 8))();
  }
  FUN_006a769c(&local_98);
  FUN_0121c4d4(&local_a8);
  FUN_006a769c(&local_b8);
  FUN_0121c4d4(&local_c8);
  FUN_0121c4d4(&local_d8);
  FUN_0121c4d4(&puStack_e8);
  FUN_0121c4d4(&local_100);
  FUN_0121c4d4(&local_118);
  FUN_0092a3d0(&local_78);
  return lVar9 != 0;
}

