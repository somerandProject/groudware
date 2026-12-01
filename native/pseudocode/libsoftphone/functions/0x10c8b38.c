// rea decompile_all
// name: FUN_010c8b38
// address: 0x10c8b38
// body: available
// range: 0x10c8b38-0x10c8c6b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_010c8b38(undefined8 param_1,long param_2,long *param_3,int *param_4)

{
  long lVar1;
  undefined1 *puVar2;
  ushort uVar3;
  int iVar4;
  bool bVar5;
  ulong uVar6;
  uint uVar7;
  long local_60;
  uint local_58;
  long local_50;
  long lStack_48;
  
  lStack_48 = param_3[1];
  local_50 = *param_3;
  uVar6 = FUN_010be1dc(param_2,&local_50,param_4);
  if (((uVar6 & 1) == 0) || ((int)param_3[1] < *param_4 + 10)) {
    bVar5 = false;
  }
  else {
    local_60 = *param_3;
    puVar2 = (undefined1 *)(local_60 + *param_4);
    *(uint *)(param_2 + 0x10) = (uint)CONCAT11(*puVar2,puVar2[1]);
    iVar4 = *param_4;
    *param_4 = (int)((long)iVar4 + 2);
    uVar7 = (uint)*(ushort *)(local_60 + (long)iVar4 + 2);
    *(uint *)(param_2 + 0x14) = ((uVar7 & 0xff00) << 8 | uVar7 << 0x18) >> 0x10;
    iVar4 = *param_4;
    *param_4 = (int)((long)iVar4 + 2);
    uVar7 = *(uint *)(local_60 + (long)iVar4 + 2);
    uVar7 = (uVar7 & 0xff00ff00) >> 8 | (uVar7 & 0xff00ff) << 8;
    uVar7 = uVar7 >> 0x10 | uVar7 << 0x10;
    if (0x93a7f < uVar7) {
      uVar7 = 0x93a80;
    }
    *(uint *)(param_2 + 0x18) = uVar7;
    lVar1 = (long)*param_4 + 4;
    iVar4 = *param_4 + 6;
    *param_4 = (int)lVar1;
    uVar3 = *(ushort *)(local_60 + lVar1);
    *param_4 = iVar4;
    lVar1 = param_3[1];
    uVar7 = (uint)uVar3;
    uVar7 = ((uVar7 & 0xff00) << 8 | uVar7 << 0x18) >> 0x10;
    if ((int)(uVar7 + iVar4) <= (int)lVar1) {
      *(int *)(param_2 + 0x1c) = iVar4;
      local_60 = local_60 + *param_4;
      local_58 = uVar7;
      FUN_0070e558(param_2 + 0x20,&local_60);
      *param_4 = *param_4 + uVar7;
    }
    bVar5 = (int)(uVar7 + iVar4) <= (int)lVar1;
  }
  return bVar5;
}

