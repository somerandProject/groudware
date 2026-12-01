// rea decompile_all
// name: FUN_00e069fc
// address: 0xe069fc
// body: available
// range: 0xe069fc-0xe06c17 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e069fc(long param_1,long param_2,long param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  char *local_70;
  undefined4 local_68;
  undefined4 *local_60;
  undefined4 local_58;
  undefined4 *local_50;
  undefined4 local_48;
  char *local_40;
  undefined4 local_38;
  
  uVar2 = *(uint *)(param_1 + 0x494);
  iVar4 = (*(int *)(param_1 + 0x490) - uVar2) + 0x80;
  iVar9 = (int)uVar2 % 0x80;
  iVar1 = 0x80 - iVar9;
  if (iVar4 <= 0x80 - iVar9) {
    iVar1 = iVar4;
  }
  uVar7 = uVar2;
  if ((iVar1 == 0) &&
     (iVar4 = *(int *)(param_1 + 0x490) + 1, *(int *)(param_1 + 0x490) = iVar4, iVar4 == 0x80)) {
    uVar7 = uVar2 - 0x80;
    *(undefined4 *)(param_1 + 0x490) = 0;
    uVar2 = uVar2 - 1;
    if (-1 < (int)uVar7) {
      uVar2 = uVar7;
    }
    iVar9 = uVar7 - (uVar2 & 0xffffff80);
  }
  *(char **)(param_1 + (long)iVar9 * 8 + 0x498) = "updateActualExpires";
  *(uint *)(param_1 + 0x494) = uVar7 + 1;
  uVar3 = *(undefined4 *)(param_1 + 0xb8);
  local_38 = 7;
  local_40 = "Expires";
  uVar2 = FUN_0122bc3c((long *)(param_2 + 0x10),&local_40,0xffffffff);
  if (((int)uVar2 < 0) ||
     (lVar5 = *(long *)(*(long *)(param_2 + 0x10) + (ulong)uVar2 * 8), lVar5 == 0)) {
    lVar5 = FUN_0122c33c();
  }
  puVar8 = *(undefined4 **)(lVar5 + 8);
  local_50 = &DAT_002bc31a;
  if (puVar8 != (undefined4 *)0x0) {
    local_50 = puVar8;
  }
  local_48 = puVar8[-1];
  uVar3 = FUN_00e20334(&local_50,uVar3);
  if (param_3 != 0) {
    local_40 = "Params";
    local_38 = 6;
    uVar2 = FUN_0122bc3c((long *)(param_3 + 0x10),&local_40,0xffffffff);
    if (((int)uVar2 < 0) ||
       (lVar5 = *(long *)(*(long *)(param_3 + 0x10) + (ulong)uVar2 * 8), lVar5 == 0)) {
      lVar5 = FUN_0122c33c();
    }
    local_70 = "expires";
    local_68 = 7;
    lVar5 = FUN_008f6710(lVar5 + 0x20,&local_70);
    puVar8 = *(undefined4 **)(lVar5 + 8);
    local_60 = &DAT_002bc31a;
    if (puVar8 != (undefined4 *)0x0) {
      local_60 = puVar8;
    }
    local_58 = puVar8[-1];
    uVar3 = FUN_00e20334(&local_60,uVar3);
  }
  iVar4 = FUN_00e210a8(uVar3);
  lVar6 = FUN_01236a90();
  lVar5 = (lVar6 - DAT_0149a2c8) / 1000000000;
  *(long *)(param_1 + 0xc0) =
       lVar5 * 1000 + (long)iVar4 +
       (long)(((int)(lVar6 - DAT_0149a2c8) + (int)lVar5 * -1000000000) / 1000000);
  return;
}

