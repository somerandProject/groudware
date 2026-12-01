// rea decompile_all
// name: FUN_00d97870
// address: 0xd97870
// body: available
// range: 0xd97870-0xd979d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d97870(long param_1,long *param_2,undefined4 param_3,undefined8 param_4)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  undefined1 auStack_190 [248];
  byte local_98 [32];
  int local_78;
  byte *local_70;
  undefined4 local_68;
  byte *local_60;
  undefined4 local_58;
  
  FUN_00d96d88(auStack_190,param_1 + 0x120,param_1 + 0x140,param_3,param_4);
  iVar2 = *(int *)(param_1 + 0x48);
  if (iVar2 != 0) {
    do {
      if (local_78 == 0x10) {
        local_58 = 0x10;
        local_60 = local_98;
        FUN_0104a9f4(&local_60);
        local_58 = 0x10;
        local_68 = 0x10;
        local_70 = local_98;
        local_60 = local_98 + 0x10;
        FUN_01049fac(auStack_190,&local_60,&local_70);
        local_78 = 0;
      }
      local_78 = local_78 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  if ((int)param_2[1] != 8) {
    uVar3 = 8;
    do {
      if (local_78 == 0x10) {
        local_58 = 0x10;
        local_60 = local_98;
        FUN_0104a9f4(&local_60);
        local_58 = 0x10;
        local_68 = 0x10;
        local_70 = local_98;
        local_60 = local_98 + 0x10;
        FUN_01049fac(auStack_190,&local_60,&local_70);
        local_78 = 0;
      }
      lVar1 = (long)local_78;
      local_78 = local_78 + 1;
      *(byte *)(*param_2 + uVar3) = *(byte *)(*param_2 + uVar3) ^ local_98[lVar1 + 0x10];
      uVar3 = uVar3 + 1;
    } while (uVar3 != *(uint *)(param_2 + 1));
  }
  local_98[8] = 0;
  local_98[9] = 0;
  local_98[10] = 0;
  local_98[0xb] = 0;
  local_98[0xc] = 0;
  local_98[0xd] = 0;
  local_98[0xe] = 0;
  local_98[0xf] = 0;
  local_98[0] = 0;
  local_98[1] = 0;
  local_98[2] = 0;
  local_98[3] = 0;
  local_98[4] = 0;
  local_98[5] = 0;
  local_98[6] = 0;
  local_98[7] = 0;
  local_98[0x18] = 0;
  local_98[0x19] = 0;
  local_98[0x1a] = 0;
  local_98[0x1b] = 0;
  local_98[0x1c] = 0;
  local_98[0x1d] = 0;
  local_98[0x1e] = 0;
  local_98[0x1f] = 0;
  local_98[0x10] = 0;
  local_98[0x11] = 0;
  local_98[0x12] = 0;
  local_98[0x13] = 0;
  local_98[0x14] = 0;
  local_98[0x15] = 0;
  local_98[0x16] = 0;
  local_98[0x17] = 0;
  FUN_01049bec(auStack_190);
  return;
}

