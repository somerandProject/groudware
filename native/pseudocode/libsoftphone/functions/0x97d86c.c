// rea decompile_all
// name: FUN_0097d86c
// address: 0x97d86c
// body: available
// range: 0x97d86c-0x97d9ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_0097d86c(undefined8 param_1,long param_2,undefined8 *param_3,undefined8 param_4)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  char *local_70;
  undefined8 uStack_68;
  
  uStack_68 = 0x1d;
  local_70 = "deleteAfterDisplayedInSeconds";
  FUN_0097e1a0(param_1,param_2,&local_70);
  uStack_78 = param_3[1];
  local_80 = *param_3;
  iVar3 = FUN_0096f684(param_2,&local_80,param_4);
  if (iVar3 == -1) {
    uStack_88 = param_3[1];
    local_90 = *param_3;
    iVar3 = FUN_0096f4c0(param_2,&local_90,0);
    if (iVar3 == -1) {
      bVar2 = false;
    }
    else {
      bVar2 = false;
      do {
        lVar5 = *(long *)(param_2 + 0x80);
        lVar4 = lVar5 + (long)iVar3 * 200;
        iVar1 = *(int *)(lVar4 + 0x40);
        if (iVar1 != 4) {
          *(int *)(lVar4 + 0x40) = 4;
          FUN_0096b804(lVar4);
          *(undefined8 *)(lVar5 + (long)iVar3 * 200 + 0xa8) = param_1;
          FUN_0096b804(lVar4);
          FUN_0096db5c(param_2);
        }
        uStack_88 = param_3[1];
        local_90 = *param_3;
        bVar2 = (bool)(bVar2 | iVar1 != 4);
        iVar3 = FUN_0096f4c0(param_2,&local_90,iVar3 + 1);
      } while (iVar3 != -1);
    }
  }
  else {
    lVar5 = *(long *)(param_2 + 0x80);
    lVar4 = lVar5 + (long)iVar3 * 200;
    iVar1 = *(int *)(lVar4 + 0x40);
    if (iVar1 != 4) {
      *(int *)(lVar4 + 0x40) = 4;
      FUN_0096b804(lVar4);
      *(undefined8 *)(lVar5 + (long)iVar3 * 200 + 0xa8) = param_1;
      FUN_0096b804(lVar4);
      FUN_0096db5c(param_2);
    }
    bVar2 = iVar1 != 4;
  }
  return bVar2;
}

