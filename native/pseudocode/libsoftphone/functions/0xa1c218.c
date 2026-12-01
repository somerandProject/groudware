// rea decompile_all
// name: FUN_00a1c218
// address: 0xa1c218
// body: available
// range: 0xa1c218-0xa1c44b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00a1c218(long param_1,long *param_2)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  undefined4 *puVar6;
  undefined4 *local_c0;
  undefined4 local_b8;
  undefined1 auStack_b0 [16];
  void *local_a0;
  undefined8 local_98;
  undefined4 *local_90;
  undefined4 local_88;
  void *local_80;
  undefined8 local_78;
  undefined4 *local_70;
  undefined4 local_68;
  
  if (*(long *)(param_1 + 0xae0) != 0) {
    FUN_00a1c488(param_2);
    local_80 = (void *)0x0;
    local_78 = 0;
                    /* try { // try from 00a1c25c to 00a1c263 has its CatchHandler @ 00a1c44c */
    FUN_00dead14(*(undefined8 *)(*(long *)(param_1 + 0xae0) + 0x98),&local_80);
    if ((int)local_78 != 0) {
      lVar5 = (long)(int)local_78 << 4;
      puVar6 = (undefined4 *)((long)local_80 + 8);
      do {
        local_88 = *puVar6;
        local_90 = &DAT_002bc31a;
        if (*(undefined4 **)(puVar6 + -2) != (undefined4 *)0x0) {
          local_90 = *(undefined4 **)(puVar6 + -2);
        }
                    /* try { // try from 00a1c2d4 to 00a1c2db has its CatchHandler @ 00a1c464 */
        uVar2 = FUN_00dea64c(*(undefined8 *)(*(long *)(param_1 + 0xae0) + 0x98),&local_90);
        if ((uVar2 & 0xfffffffe) == 2) {
          local_68 = *puVar6;
          local_70 = &DAT_002bc31a;
          if (*(undefined4 **)(puVar6 + -2) != (undefined4 *)0x0) {
            local_70 = *(undefined4 **)(puVar6 + -2);
          }
                    /* try { // try from 00a1c300 to 00a1c30b has its CatchHandler @ 00a1c460 */
          FUN_0121c414(auStack_b0,&local_70);
          local_a0 = (void *)0x0;
          local_98 = 0;
          local_b8 = *puVar6;
          local_c0 = &DAT_002bc31a;
          if (*(undefined4 **)(puVar6 + -2) != (undefined4 *)0x0) {
            local_c0 = *(undefined4 **)(puVar6 + -2);
          }
                    /* try { // try from 00a1c330 to 00a1c383 has its CatchHandler @ 00a1c46c */
          uVar3 = FUN_00dea69c(*(undefined8 *)(*(long *)(param_1 + 0xae0) + 0x98),&local_c0);
          FUN_00a1bc58(uVar3,&local_a0);
          iVar1 = (int)param_2[1];
          if (iVar1 == *(int *)((long)param_2 + 0xc)) {
            FUN_00a27aec(param_2,(long)iVar1,0,auStack_b0,1);
          }
          else {
            lVar4 = *param_2 + (long)iVar1 * 0x20;
            FUN_0121c350(lVar4,auStack_b0,0,0x7fffffff);
                    /* try { // try from 00a1c388 to 00a1c38f has its CatchHandler @ 00a1c450 */
            FUN_00a278bc(lVar4 + 0x10,&local_a0);
            *(int *)(param_2 + 1) = (int)param_2[1] + 1;
          }
          uVar2 = local_98._4_4_;
          lVar4 = (long)(int)local_98._4_4_;
          local_98 = (ulong)local_98._4_4_ << 0x20;
          if (uVar2 != 0) {
            memset(local_a0,0,lVar4 << 3);
          }
          if (local_a0 != (void *)0x0) {
            operator_delete__(local_a0);
          }
          local_a0 = (void *)0xffffffffffffffff;
          local_98 = 0x3fffffff7fffffff;
          FUN_0121c4d4(auStack_b0);
        }
        lVar5 = lVar5 + -0x10;
        puVar6 = puVar6 + 4;
      } while (lVar5 != 0);
      if ((int)local_78 != 0) {
        iVar1 = (int)local_78 + -1;
        local_78 = CONCAT44(local_78._4_4_,iVar1);
        FUN_0121c4d4((void *)((long)local_80 + (long)iVar1 * 0x10));
        for (; iVar1 != 0; iVar1 = iVar1 + -1) {
          lVar5 = (long)(int)local_78;
          local_78._4_4_ = (int)((ulong)local_78 >> 0x20);
          local_78 = CONCAT44(local_78._4_4_,(int)(lVar5 + -1));
          FUN_0121c4d4((void *)((long)local_80 + (lVar5 + -1) * 0x10));
        }
      }
    }
    if (local_78._4_4_ != 0) {
      memset(local_80,0,(long)local_78._4_4_ << 4);
    }
    if (local_80 != (void *)0x0) {
      operator_delete__(local_80);
    }
  }
  return;
}

