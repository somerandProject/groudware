// rea decompile_all
// name: FUN_00d2fe20
// address: 0xd2fe20
// body: available
// range: 0xd2fe20-0xd2ff63 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong FUN_00d2fe20(long param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  uint local_20 [2];
  undefined8 uStack_18;
  
  uStack_18 = *(ulong *)(param_1 + 0x10);
  uVar2 = *(uint *)(param_1 + 0x18);
  local_20[0] = (uint)*(undefined8 *)(param_1 + 8);
  local_20[1] = (uint)((ulong)*(undefined8 *)(param_1 + 8) >> 0x20);
  uVar1 = local_20[0];
  if ((int)local_20[0] <= (int)local_20[1]) {
    uVar1 = local_20[1];
  }
  *(uint *)((ulong)local_20 | (ulong)((int)local_20[0] <= (int)local_20[1]) << 2) = local_20[1];
  iVar3 = (int)uStack_18;
  local_20[1] = uVar1;
  if ((int)uStack_18 < (int)uVar1) {
    uStack_18._4_4_ = (int)(uStack_18 >> 0x20);
    uStack_18 = CONCAT44(uStack_18._4_4_,uVar1);
    if (iVar3 < (int)local_20[0]) {
      lVar4 = 0;
      local_20[1] = local_20[0];
    }
    else {
      lVar4 = 1;
    }
  }
  else {
    lVar4 = 2;
  }
  *(int *)((ulong)local_20 | lVar4 << 2) = iVar3;
  iVar3 = uStack_18._4_4_;
  if (uStack_18._4_4_ < (int)uStack_18) {
    uStack_18 = CONCAT44((int)uStack_18,(int)uStack_18);
    if (iVar3 < (int)local_20[1]) {
      uStack_18 = CONCAT44((int)uStack_18,local_20[1]);
      if (iVar3 < (int)local_20[0]) {
        lVar4 = 0;
        local_20[1] = local_20[0];
      }
      else {
        lVar4 = 1;
      }
    }
    else {
      lVar4 = 2;
    }
  }
  else {
    lVar4 = 3;
  }
  *(int *)((ulong)local_20 | lVar4 << 2) = iVar3;
  if ((int)uVar2 < uStack_18._4_4_) {
    if ((int)uVar2 < (int)uStack_18) {
      uStack_18 = uStack_18 & 0xffffffff;
      if ((int)uVar2 < (int)local_20[1]) {
        uStack_18 = (ulong)local_20[1];
        if ((int)uVar2 < (int)local_20[0]) {
          lVar4 = 0;
        }
        else {
          lVar4 = 1;
        }
      }
      else {
        lVar4 = 2;
      }
    }
    else {
      lVar4 = 3;
    }
  }
  else {
    lVar4 = 4;
  }
  local_20[lVar4] = uVar2;
  return uStack_18 & 0xffffffff;
}

