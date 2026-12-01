// rea decompile_all
// name: FUN_00be1b48
// address: 0xbe1b48
// body: available
// range: 0xbe1b48-0xbe1f17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00be1b48(long param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  long *plVar4;
  undefined8 uVar5;
  long lVar6;
  long *local_108;
  undefined1 local_100 [8];
  undefined1 auStack_f8 [16];
  void *local_e8;
  undefined8 local_e0;
  undefined1 *local_d8;
  undefined4 local_d0;
  undefined1 local_cc [4];
  void *local_c8;
  undefined8 local_c0;
  long *local_b8;
  undefined4 local_b0;
  int local_ac;
  undefined1 auStack_a8 [16];
  void *local_98;
  undefined8 local_90;
  long *local_88;
  uint local_80;
  undefined8 local_68;
  
  local_68 = 0;
  iVar1 = FUN_00fbf53c(*(undefined8 *)(param_1 + 0x110),"SELECT * FROM callRecordings;",0xffffffff,
                       &local_68,0);
  if (iVar1 == 0) {
    lVar6 = *(long *)(DAT_014693a0 + 0x6d0);
    FUN_0121c350(auStack_a8,lVar6 + 8,0,0x7fffffff);
                    /* try { // try from 00be1bc4 to 00be1bcb has its CatchHandler @ 00be1f18 */
    FUN_0078413c(&local_98,lVar6 + 0x18);
                    /* try { // try from 00be1bcc to 00be1bd3 has its CatchHandler @ 00be1f20 */
    FUN_01234dc0(auStack_a8);
                    /* try { // try from 00be1c0c to 00be1c0f has its CatchHandler @ 00be1fa0 */
    while (iVar2 = FUN_00fb8884(local_68), iVar2 == 100) {
                    /* try { // try from 00be1c20 to 00be1c27 has its CatchHandler @ 00be1f9c */
      plVar4 = (long *)FUN_00fba530(local_68,0);
                    /* try { // try from 00be1c30 to 00be1c37 has its CatchHandler @ 00be1f98 */
      uVar3 = FUN_00fb9d80(local_68,1);
                    /* try { // try from 00be1c40 to 00be1c57 has its CatchHandler @ 00be1fa4 */
      uVar5 = FUN_00fb9c68(local_68,1);
      FUN_008f0b54(&local_b8,uVar5,uVar3);
                    /* try { // try from 00be1c58 to 00be1c6b has its CatchHandler @ 00be1f90 */
      FUN_0121c350(auStack_f8,auStack_a8,0,0x7fffffff);
                    /* try { // try from 00be1c6c to 00be1c77 has its CatchHandler @ 00be1f78 */
      FUN_0078413c(&local_e8,&local_98);
      if (plVar4 == (long *)0x0) {
        local_80 = 0;
        plVar4 = (long *)&DAT_002bc31a;
      }
      else {
                    /* try { // try from 00be1c7c to 00be1c87 has its CatchHandler @ 00be1f24 */
        local_80 = __strlen_chk(plVar4,0xffffffffffffffff);
        local_80 = local_80 & ((int)local_80 >> 0x1f ^ 0xffffffffU);
      }
      local_100 = (undefined1  [8])0x0;
                    /* try { // try from 00be1ca4 to 00be1caf has its CatchHandler @ 00be1f60 */
      local_108 = (long *)(local_100 + 4);
      local_88 = plVar4;
      FUN_0121d03c(&local_108,&local_88);
      local_88 = (long *)&DAT_002bc31a;
      if (local_108 != (long *)0x0) {
        local_88 = local_108;
      }
      local_80 = local_100._0_4_;
                    /* try { // try from 00be1cc8 to 00be1cd3 has its CatchHandler @ 00be1f5c */
      FUN_00963450(auStack_f8,&local_88);
      local_d0 = 0;
      local_cc[0] = 0;
      local_d8 = local_cc;
      FUN_0121c688(&local_d8,auStack_f8);
      local_c0 = local_e0;
      local_c8 = local_e8;
      local_e8 = (void *)0x0;
      local_e0 = 0;
      FUN_0121c4d4(&local_108);
      if ((int)local_e0 != 0) {
        iVar2 = (int)local_e0 + -1;
        local_e0 = CONCAT44(local_e0._4_4_,iVar2);
        FUN_0121c4d4((void *)((long)local_e8 + (long)iVar2 * 0x10));
        for (; iVar2 != 0; iVar2 = iVar2 + -1) {
          lVar6 = (long)(int)local_e0;
          local_e0._4_4_ = (int)((ulong)local_e0 >> 0x20);
          local_e0 = CONCAT44(local_e0._4_4_,(int)(lVar6 + -1));
          FUN_0121c4d4((void *)((long)local_e8 + (lVar6 + -1) * 0x10));
        }
      }
      if (local_e0._4_4_ != 0) {
        memset(local_e8,0,(long)local_e0._4_4_ << 4);
      }
      if (local_e8 != (void *)0x0) {
        operator_delete__(local_e8);
      }
      local_e8 = (void *)0xffffffffffffffff;
      local_e0 = 0x3fffffff7fffffff;
      FUN_0121c4d4(auStack_f8);
                    /* try { // try from 00be1d8c to 00be1d9b has its CatchHandler @ 00be1f48 */
      (**(code **)(**(long **)(DAT_014693a0 + 0x750) + 0x18))
                (&local_108,*(long **)(DAT_014693a0 + 0x750),auStack_a8,1);
      local_88 = local_b8;
      local_80 = local_b0;
                    /* try { // try from 00be1db8 to 00be1dbf has its CatchHandler @ 00be1f28 */
      (**(code **)(*local_108 + 0x18))(local_108,&local_88);
      if (local_108 != (long *)0x0) {
        (**(code **)(*local_108 + 8))();
      }
      if ((int)local_c0 != 0) {
        iVar2 = (int)local_c0 + -1;
        local_c0 = CONCAT44(local_c0._4_4_,iVar2);
        FUN_0121c4d4((void *)((long)local_c8 + (long)iVar2 * 0x10));
        for (; iVar2 != 0; iVar2 = iVar2 + -1) {
          lVar6 = (long)(int)local_c0;
          local_c0._4_4_ = (int)((ulong)local_c0 >> 0x20);
          local_c0 = CONCAT44(local_c0._4_4_,(int)(lVar6 + -1));
          FUN_0121c4d4((void *)((long)local_c8 + (lVar6 + -1) * 0x10));
        }
      }
      if (local_c0._4_4_ != 0) {
        memset(local_c8,0,(long)local_c0._4_4_ << 4);
      }
      if (local_c8 != (void *)0x0) {
        operator_delete__(local_c8);
      }
      local_c8 = (void *)0xffffffffffffffff;
      local_c0 = 0x3fffffff7fffffff;
      FUN_0121c4d4(&local_d8);
      local_b0 = 0;
      if (local_ac != 0) {
        memset(local_b8,0,(long)local_ac);
      }
      if (local_b8 != (long *)0x0) {
        operator_delete__(local_b8);
      }
    }
                    /* try { // try from 00be1e70 to 00be1e73 has its CatchHandler @ 00be1f20 */
    FUN_00fb7518(local_68);
    if ((int)local_90 != 0) {
      iVar2 = (int)local_90 + -1;
      local_90 = CONCAT44(local_90._4_4_,iVar2);
      FUN_0121c4d4((void *)((long)local_98 + (long)iVar2 * 0x10));
      for (; iVar2 != 0; iVar2 = iVar2 + -1) {
        lVar6 = (long)(int)local_90;
        local_90._4_4_ = (int)((ulong)local_90 >> 0x20);
        local_90 = CONCAT44(local_90._4_4_,(int)(lVar6 + -1));
        FUN_0121c4d4((void *)((long)local_98 + (lVar6 + -1) * 0x10));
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
    FUN_0121c4d4(auStack_a8);
  }
  return iVar1 == 0;
}

