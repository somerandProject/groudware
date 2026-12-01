// rea decompile_all
// name: FUN_00e58b84
// address: 0xe58b84
// body: available
// range: 0xe58b84-0xe590d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e58b84(long param_1)

{
  int iVar1;
  uint uVar2;
  void *pvVar3;
  int iVar4;
  ulong uVar5;
  undefined8 uVar6;
  long *plVar7;
  size_t sVar8;
  uint uVar9;
  int iVar10;
  long lVar11;
  void *local_1d0;
  undefined4 local_1c8;
  void *local_1c0;
  undefined4 local_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  char *local_1a0;
  undefined4 local_198;
  void *local_190;
  undefined8 uStack_188;
  void *local_180;
  undefined8 local_178;
  undefined2 local_170;
  undefined8 local_158;
  undefined4 local_150;
  undefined8 local_148;
  undefined4 uStack_140;
  undefined4 uStack_13c;
  undefined4 local_138 [2];
  void *local_130;
  undefined8 local_128;
  undefined1 local_120;
  undefined4 local_11f;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined4 local_100;
  undefined2 local_fc;
  undefined6 local_f8;
  undefined2 uStack_f2;
  undefined6 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined2 local_d8;
  undefined4 local_d4;
  undefined4 uStack_d0;
  void *local_c8;
  undefined8 local_c0;
  undefined1 local_b8;
  undefined4 local_b7;
  undefined3 uStack_b3;
  char *local_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 *local_a0;
  undefined8 uStack_98;
  char *local_90;
  undefined8 local_88;
  undefined4 *local_80;
  undefined8 uStack_78;
  char *local_70;
  undefined8 uStack_68;
  undefined4 *local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 *local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  local_150 = *(undefined4 *)(param_1 + 0x98);
  local_118 = 0;
  uStack_110 = 0;
  local_fc = 0xffff;
  local_100 = 0;
  local_108 = 0;
  local_b8 = 0xff;
  local_120 = 0xff;
  local_158 = *(undefined8 *)(param_1 + 0x90);
  local_f8 = 0;
  uStack_f2 = 0;
  uStack_f0 = 0;
  local_d4 = 0;
  uStack_d0 = 0;
  local_e8 = 0;
  uStack_e0 = 0;
  local_d8 = 0;
  local_c8 = (void *)0x0;
  local_c0 = 0;
  local_b7 = 0;
  uStack_b3 = 0;
  local_138[0] = 0;
  local_130 = (void *)0x0;
  local_128 = 0;
  local_11f = 0;
  local_148 = 0;
  uStack_140 = 0;
                    /* try { // try from 00e58c08 to 00e58c1b has its CatchHandler @ 00e59114 */
  uVar5 = FUN_011cf2a0(&local_118,&local_158,0,&local_148);
  if ((uVar5 & 1) == 0) {
    lVar11 = *(long *)(param_1 + 8);
    uVar2 = *(uint *)(lVar11 + 0x914);
    iVar4 = (*(int *)(lVar11 + 0x910) - uVar2) + 0x80;
    iVar10 = (int)uVar2 % 0x80;
    iVar1 = 0x80 - iVar10;
    if (iVar4 <= 0x80 - iVar10) {
      iVar1 = iVar4;
    }
    uVar9 = uVar2;
    if ((iVar1 == 0) &&
       (iVar4 = *(int *)(lVar11 + 0x910) + 1, *(int *)(lVar11 + 0x910) = iVar4, iVar4 == 0x80)) {
      uVar9 = uVar2 - 0x80;
      *(undefined4 *)(lVar11 + 0x910) = 0;
      uVar2 = uVar2 - 1;
      if (-1 < (int)uVar9) {
        uVar2 = uVar9;
      }
      iVar10 = uVar9 - (uVar2 & 0xffffff80);
    }
    *(char **)(lVar11 + (long)iVar10 * 8 + 0x918) = "correlationId";
    *(uint *)(lVar11 + 0x914) = uVar9 + 1;
                    /* try { // try from 00e58e04 to 00e58e2f has its CatchHandler @ 00e5910c */
    uVar6 = FUN_0108f990(0);
    FUN_01092b54(&local_190,"/builds/master/acrobits/siplib/src/Sip_TextMessageManager_UmtsSms.cpp",
                 0x30f00000045,lVar11 + 0x10,0,uVar6);
    pvVar3 = local_190;
    if (local_190 != (void *)0x0) {
      local_50 = (undefined4 *)0x0;
      uStack_48 = 0;
      uStack_a8 = 3;
      local_b0 = "%{}";
      uStack_68 = CONCAT44(uStack_a4,3);
      local_60 = (undefined4 *)0x0;
      uStack_58 = 0;
      local_70 = "%{}";
                    /* try { // try from 00e58e64 to 00e58f53 has its CatchHandler @ 00e59138 */
      FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
      uStack_78 = CONCAT44(uStack_44,uStack_48);
      lVar11 = (long)pvVar3 + 0x40;
      local_80 = local_50;
      FUN_0117db64(lVar11,&local_80);
      uStack_98 = CONCAT44(uStack_54,uStack_58);
      local_88._0_4_ = 0x38;
      local_90 = "Sip::TextMessageManager::UmtsSms::incomingTpStatusReport";
      local_a0 = local_60;
      FUN_0117d7a0(lVar11,&local_90,&local_a0);
      FUN_0117dc58(lVar11,&local_b0);
      local_b0 = "%{}";
      local_50 = (undefined4 *)0x0;
      uStack_48 = 0;
      uStack_a8 = 3;
      uStack_68 = CONCAT44(uStack_a4,3);
      local_60 = (undefined4 *)0x0;
      uStack_58 = 0;
      local_70 = "%{}";
      FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
      uStack_78 = CONCAT44(uStack_44,uStack_48);
      lVar11 = (long)local_190 + 0x40;
      local_80 = local_50;
      FUN_0117db64(lVar11,&local_80);
      uStack_98 = CONCAT44(uStack_54,uStack_58);
      local_88._0_4_ = 0x2d;
      local_90 = "\nFailed to parse TP-SMS-STATUS-REPORT packet.";
      local_a0 = local_60;
      FUN_0117d7a0(lVar11,&local_90,&local_a0);
      FUN_0117dc58(lVar11,&local_b0);
      uStack_1a8 = CONCAT44(uStack_13c,uStack_140);
      local_198 = 7;
      local_1a0 = "Reason:";
      local_1b0 = local_148;
                    /* try { // try from 00e58f70 to 00e58f7f has its CatchHandler @ 00e590dc */
      plVar7 = (long *)FUN_009bfeac(&local_190,&local_1a0,&local_1b0);
      lVar11 = *plVar7;
      local_50 = (undefined4 *)0x0;
      uStack_a8 = 0xd;
      local_b0 = "%{encode:HEX}";
      uStack_68 = CONCAT44(uStack_a4,0xd);
      uStack_48 = 0;
      local_60 = (undefined4 *)0x0;
      uStack_58 = 0;
      local_70 = "%{encode:HEX}";
                    /* try { // try from 00e58fb0 to 00e5900f has its CatchHandler @ 00e5911c */
      FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
      uStack_78 = CONCAT44(uStack_44,uStack_48);
      lVar11 = lVar11 + 0x60;
      local_80 = local_50;
      FUN_0117db64(lVar11,&local_80);
      local_90 = *(char **)(param_1 + 0x90);
      uStack_98 = CONCAT44(uStack_54,uStack_58);
      local_88 = CONCAT44(local_88._4_4_,*(undefined4 *)(param_1 + 0x98));
      local_a0 = local_60;
      FUN_0117d568(lVar11,&local_90,&local_a0);
      FUN_0117dc58(lVar11,&local_b0);
    }
    FUN_0109275c(&local_190);
    local_190 = (void *)0x0;
    uStack_188 = 0;
    local_120 = 0xb0;
                    /* try { // try from 00e59024 to 00e59033 has its CatchHandler @ 00e590f4 */
    FUN_011cee3c(local_138,&local_190,1);
    local_1c0 = local_190;
    local_1b8 = (undefined4)uStack_188;
                    /* try { // try from 00e59044 to 00e59053 has its CatchHandler @ 00e590f0 */
    FUN_00e57df4(param_1,0x6f,&local_1c0);
    uVar2 = uStack_188._4_4_;
    sVar8 = (size_t)(int)uStack_188._4_4_;
    uStack_188 = (ulong)uStack_188._4_4_ << 0x20;
    if (uVar2 != 0) {
      memset(local_190,0,sVar8);
    }
    if (local_190 != (void *)0x0) {
      operator_delete__(local_190);
    }
  }
  else {
    local_190 = (void *)0x0;
    uStack_188 = 0;
                    /* try { // try from 00e58c24 to 00e58c33 has its CatchHandler @ 00e590fc */
    FUN_011cee3c(local_138,&local_190,0);
    local_1d0 = local_190;
    local_1c8 = (undefined4)uStack_188;
                    /* try { // try from 00e58c44 to 00e58c4f has its CatchHandler @ 00e590f8 */
    FUN_00e5915c(param_1,&local_1d0);
    uVar2 = uStack_188._4_4_;
    sVar8 = (size_t)(int)uStack_188._4_4_;
    uStack_188 = (ulong)uStack_188._4_4_ << 0x20;
    if (uVar2 != 0) {
      memset(local_190,0,sVar8);
    }
    if (local_190 != (void *)0x0) {
      operator_delete__(local_190);
    }
    local_170 = 0;
    local_90 = (char *)((long)&local_88 + 4);
    local_88 = 0;
    uStack_188 = 0;
    local_190 = (void *)0x0;
    local_178 = 0;
    local_180 = (void *)0x0;
                    /* try { // try from 00e58c90 to 00e58c9b has its CatchHandler @ 00e59120 */
    uVar5 = FUN_011cc050(&local_190,&local_118);
                    /* try { // try from 00e58ca0 to 00e58cab has its CatchHandler @ 00e590d8 */
    if (((uVar5 & 1) == 0) || (iVar4 = FUN_011cd9a4(&local_90,&local_190), iVar4 != 1)) {
      local_88 = local_88 & 0xffffffff00000000;
      *local_90 = '\0';
      local_70 = "The message you sent to %{}%{} has been delivered.";
      local_80 = (undefined4 *)&DAT_002a1f58;
      if ((char)local_fc != '\x01') {
        local_80 = &DAT_002bc31a;
      }
      uStack_68 = CONCAT44(uStack_68._4_4_,0x32);
      uStack_78 = CONCAT44(uStack_78._4_4_,(uint)((char)local_fc == '\x01'));
                    /* try { // try from 00e58d04 to 00e58d13 has its CatchHandler @ 00e59120 */
      FUN_00e5a88c(&local_60,&local_70,&local_80,(ulong)&local_118 | 4);
      local_50 = &DAT_002bc31a;
      if (local_60 != (undefined4 *)0x0) {
        local_50 = local_60;
      }
      uStack_48 = uStack_58;
                    /* try { // try from 00e58d2c to 00e58d37 has its CatchHandler @ 00e590e0 */
      FUN_0121d03c(&local_90,&local_50);
      FUN_0121c4d4(&local_60);
    }
                    /* try { // try from 00e58d40 to 00e58d4f has its CatchHandler @ 00e59120 */
    FUN_00e5a588(param_1,&local_118,&local_90);
    uVar2 = local_178._4_4_;
    sVar8 = (size_t)(int)local_178._4_4_;
    local_178 = (ulong)local_178._4_4_ << 0x20;
    if (uVar2 != 0) {
      memset(local_180,0,sVar8);
    }
    if (local_180 != (void *)0x0) {
      operator_delete__(local_180);
    }
    FUN_0121c4d4(&local_90);
  }
  uVar2 = local_128._4_4_;
  sVar8 = (size_t)(int)local_128._4_4_;
  local_128 = (ulong)local_128._4_4_ << 0x20;
  if (uVar2 != 0) {
    memset(local_130,0,sVar8);
  }
  if (local_130 != (void *)0x0) {
    operator_delete__(local_130);
  }
  uVar2 = local_c0._4_4_;
  sVar8 = (size_t)(int)local_c0._4_4_;
  local_c0 = (ulong)local_c0._4_4_ << 0x20;
  if (uVar2 != 0) {
    memset(local_c8,0,sVar8);
  }
  if (local_c8 != (void *)0x0) {
    operator_delete__(local_c8);
  }
  return;
}

