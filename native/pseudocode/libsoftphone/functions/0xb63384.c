// rea decompile_all
// name: FUN_00b63384
// address: 0xb63384
// body: available
// range: 0xb63384-0xb635af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00b63384(undefined8 *param_1)

{
  long *plVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long *plVar5;
  void *local_90;
  undefined8 local_88;
  long *local_80;
  undefined8 local_78;
  undefined *local_70;
  undefined4 local_68;
  undefined4 *local_60;
  undefined4 local_58;
  
  local_58 = *(undefined4 *)(param_1 + 1);
  local_80 = (long *)0x0;
  local_78 = 0;
  local_60 = &DAT_002bc31a;
  if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
    local_60 = (undefined4 *)*param_1;
  }
  local_70 = &DAT_002ba3b1;
  local_68 = 1;
                    /* try { // try from 00b633d8 to 00b633ef has its CatchHandler @ 00b635b0 */
  FUN_0121bea4(&local_80,&local_60,&local_70,0x7fffffff,1);
  if ((int)local_78 != 0) {
    plVar1 = local_80 + (long)(int)local_78 * 2;
    plVar5 = local_80;
    do {
      local_70 = &DAT_0029ee07;
      local_58 = (undefined4)plVar5[1];
      local_90 = (void *)0x0;
      local_88 = 0;
      local_68 = 1;
      local_60 = &DAT_002bc31a;
      if ((undefined4 *)*plVar5 != (undefined4 *)0x0) {
        local_60 = (undefined4 *)*plVar5;
      }
                    /* try { // try from 00b63430 to 00b63447 has its CatchHandler @ 00b635b8 */
      FUN_0121bea4(&local_90,&local_60,&local_70,0x7fffffff,1);
      iVar3 = (int)local_88;
      if ((int)local_88 != 0) {
        iVar2 = (int)local_88 + -1;
        local_88 = CONCAT44(local_88._4_4_,iVar2);
        FUN_0121c4d4((void *)((long)local_90 + (long)iVar2 * 0x10));
        for (; iVar2 != 0; iVar2 = iVar2 + -1) {
          lVar4 = (long)(int)local_88;
          local_88._4_4_ = (int)((ulong)local_88 >> 0x20);
          local_88 = CONCAT44(local_88._4_4_,(int)(lVar4 + -1));
          FUN_0121c4d4((void *)((long)local_90 + (lVar4 + -1) * 0x10));
        }
      }
      if (local_88._4_4_ != 0) {
        memset(local_90,0,(long)local_88._4_4_ << 4);
      }
      if (local_90 != (void *)0x0) {
        operator_delete__(local_90);
      }
      if (iVar3 != 2) {
        if ((int)local_78 != 0) {
          iVar3 = (int)local_78 + -1;
          local_78 = CONCAT44(local_78._4_4_,iVar3);
          FUN_0121c4d4(local_80 + (long)iVar3 * 2);
          for (; iVar3 != 0; iVar3 = iVar3 + -1) {
            lVar4 = (long)(int)local_78;
            local_78._4_4_ = (int)((ulong)local_78 >> 0x20);
            local_78 = CONCAT44(local_78._4_4_,(int)(lVar4 + -1));
            FUN_0121c4d4(local_80 + (lVar4 + -1) * 2);
          }
        }
        if (local_78._4_4_ != 0) {
          memset(local_80,0,(long)local_78._4_4_ << 4);
        }
        if (local_80 != (long *)0x0) {
          operator_delete__(local_80);
        }
        return 0;
      }
      plVar5 = plVar5 + 2;
    } while (plVar5 != plVar1);
    if ((int)local_78 != 0) {
      iVar3 = (int)local_78 + -1;
      local_78 = CONCAT44(local_78._4_4_,iVar3);
      FUN_0121c4d4(local_80 + (long)iVar3 * 2);
      for (; iVar3 != 0; iVar3 = iVar3 + -1) {
        lVar4 = (long)(int)local_78;
        local_78._4_4_ = (int)((ulong)local_78 >> 0x20);
        local_78 = CONCAT44(local_78._4_4_,(int)(lVar4 + -1));
        FUN_0121c4d4(local_80 + (lVar4 + -1) * 2);
      }
    }
  }
  if (local_78._4_4_ != 0) {
    memset(local_80,0,(long)local_78._4_4_ << 4);
  }
  if (local_80 != (long *)0x0) {
    operator_delete__(local_80);
  }
  return 1;
}

