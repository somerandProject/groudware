// rea decompile_all
// name: FUN_0098c8c8
// address: 0x98c8c8
// body: available
// range: 0x98c8c8-0x98cb43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_0098c8c8(long param_1,undefined8 param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  long lVar4;
  char *local_f8;
  undefined4 local_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined4 local_d8;
  undefined8 local_d0;
  void *local_c0;
  undefined8 local_b8;
  undefined1 *local_b0;
  undefined4 local_a8;
  undefined1 local_a4 [4];
  undefined4 local_a0;
  void *local_98;
  undefined8 uStack_90;
  void *local_88;
  undefined8 uStack_80;
  undefined4 local_78;
  undefined1 *local_70;
  undefined4 local_68;
  undefined1 local_64 [4];
  undefined4 *local_60;
  undefined4 local_58;
  undefined1 local_54 [4];
  undefined1 auStack_50 [8];
  int local_48;
  undefined4 *local_40;
  undefined4 local_38;
  
  FUN_0098d5e4(auStack_50,param_2);
  if (local_48 == 0) {
    uVar3 = 1;
  }
  else {
    local_60 = (undefined4 *)local_54;
    local_58 = 0;
    local_54[0] = 0;
    local_70 = local_64;
    local_68 = 0;
    local_64[0] = 0;
    uStack_e0 = 0;
    local_b0 = local_a4;
    local_d8 = 0;
    local_d0 = 0;
    local_c0 = (void *)0x0;
    local_b8 = 0;
    local_a8 = 0;
    local_a4[0] = 0;
    local_a0 = 0;
    uStack_90 = 0;
    local_98 = (void *)0x0;
    uStack_80 = 0;
    local_88 = (void *)0x0;
    local_78 = 0;
    local_f8 = 
    "SELECT a.eventId,a.eventAttachmentId,aa.key,aa.type,aa.value FROM DraftEventAttachmentAttributes aa, DraftEventAttachments a WHERE aa.eventAttachmentId = a.eventAttachmentId AND a.eventId in (%{}) ORDER BY a.eventId, a.eventAttachmentId"
    ;
    local_f0 = 0xec;
                    /* try { // try from 0098c970 to 0098c97f has its CatchHandler @ 0098cb48 */
    local_e8 = param_2;
    FUN_00652d10(&local_40,&local_f8,auStack_50);
    FUN_0121cd54(&local_60,&local_40,0,0x7fffffff);
    FUN_0121c4d4(&local_40);
    local_40 = &DAT_002bc31a;
    if (local_60 != (undefined4 *)0x0) {
      local_40 = local_60;
    }
    local_38 = local_58;
                    /* try { // try from 0098c9c0 to 0098c9d3 has its CatchHandler @ 0098cb44 */
    uVar3 = FUN_00b68814(param_1 + 0xa8,&local_40,&LAB_0098f220,&local_e8);
    if ((int)uStack_80 != 0) {
      iVar1 = (int)uStack_80 + -1;
      uStack_80 = CONCAT44(uStack_80._4_4_,iVar1);
      FUN_0121c4d4((void *)((long)local_88 + (long)iVar1 * 0x10));
      for (; iVar1 != 0; iVar1 = iVar1 + -1) {
        lVar4 = (long)(int)uStack_80;
        uStack_80._4_4_ = (int)((ulong)uStack_80 >> 0x20);
        uStack_80 = CONCAT44(uStack_80._4_4_,(int)(lVar4 + -1));
        FUN_0121c4d4((void *)((long)local_88 + (lVar4 + -1) * 0x10));
      }
    }
    if (uStack_80._4_4_ != 0) {
      memset(local_88,0,(long)uStack_80._4_4_ << 4);
    }
    if (local_88 != (void *)0x0) {
      operator_delete__(local_88);
    }
    local_88 = (void *)0xffffffffffffffff;
    uStack_80 = 0x3fffffff7fffffff;
    if ((int)uStack_90 != 0) {
      iVar1 = (int)uStack_90 + -1;
      uStack_90 = CONCAT44(uStack_90._4_4_,iVar1);
      FUN_0121c4d4((long)local_98 + (long)iVar1 * 0x18 + 8);
      for (; iVar1 != 0; iVar1 = iVar1 + -1) {
        lVar4 = (long)(int)uStack_90;
        uStack_90._4_4_ = (int)((ulong)uStack_90 >> 0x20);
        uStack_90 = CONCAT44(uStack_90._4_4_,(int)(lVar4 + -1));
        FUN_0121c4d4((long)local_98 + (lVar4 + -1) * 0x18 + 8);
      }
    }
    if (uStack_90._4_4_ != 0) {
      memset(local_98,0,(long)uStack_90._4_4_ * 0x18);
    }
    if (local_98 != (void *)0x0) {
      operator_delete__(local_98);
    }
    uStack_90 = 0x3fffffff7fffffff;
    local_98 = (void *)0xffffffffffffffff;
    FUN_0121c4d4(&local_b0);
    uVar2 = local_b8._4_4_;
    lVar4 = (long)(int)local_b8._4_4_;
    local_b8 = (ulong)local_b8._4_4_ << 0x20;
    if (uVar2 != 0) {
      memset(local_c0,0,lVar4 << 3);
    }
    if (local_c0 != (void *)0x0) {
      operator_delete__(local_c0);
    }
    FUN_0121c4d4(&local_70);
    FUN_0121c4d4(&local_60);
  }
  FUN_0121c4d4(auStack_50);
  return uVar3 & 1;
}

