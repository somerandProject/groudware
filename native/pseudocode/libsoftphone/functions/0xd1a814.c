// rea decompile_all
// name: FUN_00d1a814
// address: 0xd1a814
// body: available
// range: 0xd1a814-0xd1ae53 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00d1a814(long param_1,undefined8 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  undefined8 ****ppppuVar7;
  bool bVar8;
  undefined8 ***pppuVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  size_t sVar12;
  int iVar13;
  void *pvVar14;
  int iVar15;
  long lVar16;
  int iVar17;
  long lVar18;
  undefined8 ***pppuVar19;
  long lVar20;
  long lVar21;
  undefined8 local_1e8;
  undefined4 local_1e0;
  void *local_1d8;
  int local_1d0;
  long local_1c8;
  int local_1c0;
  long ****local_1b8;
  undefined8 local_1b0;
  undefined1 auStack_1a8 [248];
  void *local_b0;
  undefined8 local_a8;
  undefined8 ***local_a0;
  undefined8 local_98;
  undefined4 local_90 [2];
  undefined8 ****local_88;
  undefined8 local_80;
  undefined8 ***local_78;
  int local_70;
  
  local_a0 = (undefined8 ***)0x0;
  local_98 = 0;
                    /* try { // try from 00d1a84c to 00d1a863 has its CatchHandler @ 00d1ae98 */
  local_90[0] = param_5;
  FUN_009e6924(&local_a0,0,0,0,2);
  local_1b8 = (long ****)local_a0;
  local_1b0 = CONCAT44(local_1b0._4_4_,(uint)local_98);
  FUN_0104a664(&local_1b8,0,0x505a,2);
  uVar5 = local_98;
  lVar16 = (long)(int)(uint)local_98;
  if ((int)(local_98._4_4_ - (uint)local_98) < 2) {
                    /* try { // try from 00d1a89c to 00d1a8f7 has its CatchHandler @ 00d1aeac */
    FUN_009e6924(&local_a0,local_98 & 0xffffffff,0,0,2);
  }
  else {
    local_98 = CONCAT44(local_98._4_4_,(uint)local_98 + 2);
    *(undefined2 *)((long)local_a0 + lVar16) = 0;
  }
  local_1b8 = (long ****)local_a0;
  local_1b0._0_4_ = (uint)local_98;
  FUN_0104a664(&local_1b8,uVar5 & 0xffffffff,0,2);
  FUN_00d20ae4(local_90,&local_a0);
  iVar4 = (uint)local_98;
  local_88 = (undefined8 ****)0x0;
  lVar16 = (long)(int)(uint)local_98;
  if ((int)(local_98._4_4_ - (uint)local_98) < 8) {
    local_1b8 = (long ****)&local_88;
    local_1b0 = CONCAT44(local_1b0._4_4_,8);
                    /* try { // try from 00d1a920 to 00d1a92b has its CatchHandler @ 00d1ae5c */
    FUN_008eb614(&local_a0,&local_1b8);
  }
  else {
    local_70 = (uint)local_98 + 8;
    local_1b8 = (long ****)&local_88;
    local_98 = CONCAT44(local_98._4_4_,local_70);
    local_78 = local_a0;
    local_1b0 = CONCAT44(local_1b0._4_4_,8);
    FUN_0070e430(&local_78,&local_1b8);
  }
  local_1b8 = (long ****)&local_88;
  lVar20 = (long)(int)(uint)local_98;
  local_88 = (undefined8 ****)0x0;
  local_80 = 0;
  local_1b0._0_4_ = 0x10;
                    /* try { // try from 00d1a978 to 00d1a9ab has its CatchHandler @ 00d1aea4 */
  FUN_0120228c(&local_1b8);
  if ((int)(local_98._4_4_ - (uint)local_98) < 0x10) {
    local_1b8 = (long ****)&local_88;
    local_1b0 = CONCAT44(local_1b0._4_4_,0x10);
    FUN_008eb614(&local_a0,&local_1b8);
  }
  else {
    local_70 = (uint)local_98 + 0x10;
    local_1b8 = (long ****)&local_88;
    local_98 = CONCAT44(local_98._4_4_,local_70);
    local_78 = local_a0;
    local_1b0 = CONCAT44(local_1b0._4_4_,0x10);
    FUN_0070e430(&local_78,&local_1b8);
  }
  iVar2 = (uint)local_98;
  local_1b8 = (long ****)(param_1 + 0x120);
  lVar21 = (long)(int)(uint)local_98;
  if ((int)(local_98._4_4_ - (uint)local_98) < 0x20) {
    local_1b0 = CONCAT44(local_1b0._4_4_,0x20);
                    /* try { // try from 00d1aa04 to 00d1aa0f has its CatchHandler @ 00d1ae90 */
    FUN_008eb614(&local_a0,&local_1b8);
  }
  else {
    local_70 = (uint)local_98 + 0x20;
    local_98 = CONCAT44(local_98._4_4_,local_70);
    local_78 = local_a0;
    local_1b0 = CONCAT44(local_1b0._4_4_,0x20);
    FUN_0070e430(&local_78,&local_1b8);
  }
  uVar6 = local_98;
  uVar1 = *(uint *)(param_1 + 0x3ec);
  lVar18 = (long)(int)(uint)local_98;
  if ((int)(local_98._4_4_ - (uint)local_98) < 4) {
                    /* try { // try from 00d1aa58 to 00d1aa6f has its CatchHandler @ 00d1ae54 */
    FUN_009e6924(&local_a0,local_98 & 0xffffffff,0,0,4);
  }
  else {
    local_98 = CONCAT44(local_98._4_4_,(uint)local_98 + 4);
    *(undefined4 *)((long)local_a0 + lVar18) = 0;
  }
  local_1b8 = (long ****)local_a0;
  local_1b0 = CONCAT44(local_1b0._4_4_,(uint)local_98);
  FUN_0104a664(&local_1b8,uVar6 & 0xffffffff,uVar1 >> 3 & 4,4);
  uVar6 = local_98;
  lVar18 = (long)(int)(uint)local_98;
  if ((int)(local_98._4_4_ - (uint)local_98) < 4) {
                    /* try { // try from 00d1aac0 to 00d1aad7 has its CatchHandler @ 00d1ae90 */
    FUN_009e6924(&local_a0,local_98 & 0xffffffff,0,0,4);
  }
  else {
    local_98 = CONCAT44(local_98._4_4_,(uint)local_98 + 4);
    *(undefined4 *)((long)local_a0 + lVar18) = 0;
  }
  local_1b8 = (long ****)local_a0;
  local_1b0._0_4_ = (uint)local_98;
  FUN_0104a664(&local_1b8,uVar6 & 0xffffffff,0xffffffff,4);
  uVar1 = (uint)local_98 + 3;
  if (-1 < (int)(uint)local_98) {
    uVar1 = (uint)local_98;
  }
  local_1b8 = (long ****)local_a0;
  local_1b0 = CONCAT44(local_1b0._4_4_,(uint)local_98);
  FUN_0104a664(&local_1b8,uVar5 & 0xffffffff,uVar1 >> 2 & 0xffff,2);
  iVar13 = (uint)local_98;
  local_b0 = (void *)0x0;
  local_a8 = 0;
  iVar3 = (uint)local_98 - iVar2;
  uVar1 = iVar3 + 0xe;
  if (-1 < (int)(iVar3 - 1U)) {
    uVar1 = iVar3 - 1U;
  }
  iVar15 = (uVar1 & 0xfffffff0) + 0x10;
  iVar17 = iVar3;
  if (iVar15 != iVar3) {
    iVar17 = (((uint)local_98 - iVar2) - (uVar1 & 0xfffffff0)) + -0x10;
    do {
      if ((uint)local_98 == local_98._4_4_) {
                    /* try { // try from 00d1abb8 to 00d1abcb has its CatchHandler @ 00d1aeb4 */
        FUN_009e6924(&local_a0,(uint)local_98,0,0,1);
      }
      else {
        *(undefined1 *)((long)local_a0 + (long)(int)(uint)local_98) = 0;
        local_98 = CONCAT44(local_98._4_4_,(uint)local_98 + 1);
      }
      bVar8 = iVar17 != -1;
      iVar17 = iVar17 + 1;
    } while (bVar8);
    iVar17 = (uint)local_98 - iVar2;
  }
  local_1b0 = CONCAT44(local_1b0._4_4_,iVar17);
  local_1b8 = (long ****)((long)local_a0 + lVar21);
                    /* try { // try from 00d1abe4 to 00d1acb7 has its CatchHandler @ 00d1aea0 */
  FUN_0070e558(&local_b0,&local_1b8);
  pppuVar19 = *(undefined8 ****)(param_1 + 0x6e0);
  local_1b8 = (long ****)0x0;
  local_1b0 = 0;
  local_78 = (undefined8 ***)((long)local_a0 + lVar20);
  iVar2 = *(int *)(param_1 + 0x6d8);
  local_80 = CONCAT44(local_80._4_4_,0x10);
  local_70 = 0x10;
  local_88 = &local_1b8;
  FUN_0070e68c(&local_88,&local_78);
  local_78 = pppuVar19;
  local_70 = iVar2;
  FUN_01049c18(auStack_1a8,&local_78);
  if (iVar15 != 0) {
    lVar20 = (long)local_a0 + lVar21;
    pvVar14 = local_b0;
    do {
      local_1d8 = pvVar14;
      local_1d0 = iVar15;
      local_1c8 = lVar20;
      local_1c0 = iVar15;
      FUN_00d20b88(&local_1b8,&local_1c8,&local_1d8);
      iVar15 = iVar15 + -0x10;
      lVar20 = lVar20 + 0x10;
      pvVar14 = (void *)((long)pvVar14 + 0x10);
    } while (iVar15 != 0);
  }
  FUN_01049bec(auStack_1a8);
  iVar2 = (uint)local_98;
  if (iVar13 < (int)(uint)local_98) {
    local_98 = CONCAT44(local_98._4_4_,iVar13);
  }
  else if ((int)(uint)local_98 < iVar13) {
    if ((int)local_98._4_4_ < iVar13) {
      pppuVar9 = operator_new__((long)iVar13);
      local_70 = iVar2;
      local_1b8 = (long ****)local_a0;
      local_1b0 = CONCAT44(local_1b0._4_4_,iVar2);
      local_78 = pppuVar9;
      FUN_0070e430(&local_78,&local_1b8);
      pppuVar19 = local_a0;
      sVar12 = (size_t)(int)local_98._4_4_;
      bVar8 = local_98._4_4_ != 0;
      local_a0 = pppuVar9;
      local_98 = CONCAT44(iVar13,iVar2);
      if (bVar8) {
        memset(pppuVar19,0,sVar12);
      }
      if (pppuVar19 != (undefined8 ***)0x0) {
        operator_delete__(pppuVar19);
      }
    }
    lVar20 = (long)(int)(uint)local_98;
    local_98 = CONCAT44(local_98._4_4_,iVar13);
    sVar12 = iVar13 - lVar20;
    if ((int)sVar12 != 0) {
      memset((void *)((long)local_a0 + lVar20),0,sVar12);
      iVar13 = (uint)local_98;
    }
  }
  else {
    iVar13 = (uint)local_98;
  }
  local_70 = iVar13 - iVar4;
  local_1e8 = *(undefined8 *)(param_1 + 0x6d0);
  local_1e0 = *(undefined4 *)(param_1 + 0x6c8);
  local_78 = (undefined8 ***)((long)local_a0 + lVar16);
                    /* try { // try from 00d1ad5c to 00d1ad67 has its CatchHandler @ 00d1ae8c */
  FUN_00d1c8fc(&local_88,*(undefined4 *)(param_1 + 0x324),&local_1e8);
  ppppuVar7 = local_88;
  if (iVar3 != 0) {
    local_1b0 = CONCAT44(local_1b0._4_4_,iVar3);
    local_1b8 = (long ****)((long)local_a0 + lVar21);
                    /* try { // try from 00d1ad88 to 00d1ad93 has its CatchHandler @ 00d1ae64 */
    (*(code *)(*local_88)[2])(local_88,&local_1b8);
  }
  local_a8 = local_a8 & 0xffffffff00000000;
                    /* try { // try from 00d1ad98 to 00d1ada3 has its CatchHandler @ 00d1ae70 */
  puVar10 = (undefined8 *)FUN_00d20d10(ppppuVar7,&local_b0);
  local_1b8 = (long ****)*puVar10;
  local_1b0 = CONCAT44(local_1b0._4_4_,8);
  FUN_0070e68c(&local_78,&local_1b8);
  (*(code *)(*ppppuVar7)[1])(ppppuVar7);
                    /* try { // try from 00d1add0 to 00d1ade3 has its CatchHandler @ 00d1ae6c */
  uVar11 = FUN_00d20de4(param_2,param_3,param_4,&local_a0);
  uVar1 = local_a8._4_4_;
  sVar12 = (size_t)(int)local_a8._4_4_;
  local_a8 = (ulong)local_a8._4_4_ << 0x20;
  if (uVar1 != 0) {
    memset(local_b0,0,sVar12);
  }
  if (local_b0 != (void *)0x0) {
    operator_delete__(local_b0);
  }
  uVar1 = local_98._4_4_;
  sVar12 = (size_t)(int)local_98._4_4_;
  local_98 = (ulong)local_98._4_4_ << 0x20;
  if (uVar1 != 0) {
    memset(local_a0,0,sVar12);
  }
  if (local_a0 != (undefined8 ***)0x0) {
    operator_delete__(local_a0);
  }
  return uVar11;
}

