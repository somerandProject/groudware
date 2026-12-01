// rea decompile_all
// name: FUN_01152c80
// address: 0x1152c80
// body: available
// range: 0x1152c80-0x1152e93 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_01152c80(long param_1,undefined8 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined **ppuVar4;
  long lVar5;
  undefined *local_80;
  undefined4 local_78;
  undefined *local_70;
  undefined8 local_68;
  undefined *local_60;
  undefined4 local_58;
  char *local_50;
  undefined4 local_48;
  
  ppuVar4 = &local_80;
  if (*(long **)(param_1 + 0x1a8) == (long *)0x0) {
    local_70 = &DAT_00281d28;
    local_68 = CONCAT44(local_68._4_4_,1);
    local_50 = "Socket Flags";
    local_48 = 0xc;
    local_60 = &DAT_0029b1fb;
    local_58 = 3;
    uVar3 = FUN_008e22fc(param_2,&local_50,&local_60,&local_70);
    local_80 = &DAT_00281d28;
    local_78 = 1;
  }
  else {
    uVar2 = (**(code **)(**(long **)(param_1 + 0x1a8) + 0x10))();
    local_80 = (undefined *)CONCAT44(local_80._4_4_,uVar2);
    local_50 = "Socket Flags";
    local_48 = 0xc;
    local_60 = &DAT_0029b1fb;
    local_58 = 3;
    FUN_00dc72a4(param_2,&local_50,&local_60,&local_80);
    if (((byte)local_80 >> 6 & 1) != 0) {
      local_70 = (undefined *)0x0;
      local_68 = 0;
                    /* try { // try from 01152dc4 to 01152dcb has its CatchHandler @ 01152e98 */
      FUN_011022d8(param_1 + 0x1a8,&local_70);
      local_60 = &DAT_0029b1fb;
      local_48 = 0xc;
      local_50 = "Socket Error";
      local_58 = 3;
                    /* try { // try from 01152dec to 01152dff has its CatchHandler @ 01152e94 */
      FUN_00cb9ce0(param_2,&local_50,&local_60,&local_70);
      if ((int)local_68 != 0) {
        iVar1 = (int)local_68 + -1;
        local_68 = CONCAT44(local_68._4_4_,iVar1);
        FUN_0121c4d4(local_70 + (long)iVar1 * 0x30 + 0x20);
        for (; iVar1 != 0; iVar1 = iVar1 + -1) {
          lVar5 = (long)(int)local_68;
          local_68._4_4_ = (int)((ulong)local_68 >> 0x20);
          local_68 = CONCAT44(local_68._4_4_,(int)(lVar5 + -1));
          FUN_0121c4d4(local_70 + (lVar5 + -1) * 0x30 + 0x20);
        }
      }
      if (local_68._4_4_ != 0) {
        memset(local_70,0,(long)local_68._4_4_ * 0x30);
      }
      if (local_70 == (undefined *)0x0) {
        return param_2;
      }
      operator_delete__(local_70);
      return param_2;
    }
    ppuVar4 = &local_70;
    local_70 = &DAT_00281d28;
    local_68 = CONCAT44(local_68._4_4_,1);
    uVar3 = param_2;
  }
  local_48 = 0xc;
  local_50 = "Socket Error";
  local_60 = &DAT_0029b1fb;
  local_58 = 3;
  FUN_008e22fc(uVar3,&local_50,&local_60,ppuVar4);
  return param_2;
}

