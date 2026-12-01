// rea decompile_all
// name: FUN_011adf00
// address: 0x11adf00
// body: available
// range: 0x11adf00-0x11ae0a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1 FUN_011adf00(long param_1)

{
  long lVar1;
  undefined8 uVar2;
  int iVar3;
  undefined1 *local_190;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined8 uStack_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  long local_160;
  undefined4 local_158;
  undefined1 auStack_90 [48];
  
  iVar3 = *(int *)(param_1 + 0x260);
  if (0x2f < iVar3) {
    lVar1 = param_1 + 0x30;
    *(undefined4 *)(param_1 + 0x260) = 0;
    local_158 = 0x30;
    local_160 = param_1 + 0x200;
    FUN_01087284(lVar1,&local_160);
    FUN_0108da5c(auStack_90,lVar1);
    uVar2 = FUN_0108d8d4(lVar1);
    local_158 = 0x80;
    local_160 = param_1 + 0x100;
    FUN_01087284(uVar2,&local_160);
    FUN_0108d820(&local_160);
    uStack_188 = 0x80;
    local_190 = (undefined1 *)(param_1 + 0x180);
    FUN_01087284(&local_160,&local_190);
    uStack_188 = 0x30;
    local_190 = auStack_90;
    FUN_01087284(&local_160,&local_190);
    FUN_0108da5c(&local_190,&local_160);
    FUN_0108d984(&local_160);
    local_158 = 0x30;
    *(ulong *)(param_1 + 0x208) = CONCAT44(uStack_184,uStack_188);
    *(undefined1 **)(param_1 + 0x200) = local_190;
    *(undefined8 *)(param_1 + 0x218) = uStack_178;
    *(undefined8 *)(param_1 + 0x210) = uStack_180;
    *(undefined8 *)(param_1 + 0x228) = uStack_168;
    *(undefined8 *)(param_1 + 0x220) = local_170;
    local_160 = param_1 + 0x200;
    FUN_01087284(lVar1,&local_160);
    FUN_011add94(param_1);
    FUN_0108da5c(auStack_90,lVar1);
    uVar2 = FUN_0108d8d4(lVar1);
    local_158 = 0x80;
    local_160 = param_1 + 0x100;
    FUN_01087284(uVar2,&local_160);
    FUN_0108d820(&local_160);
    uStack_188 = 0x80;
    local_190 = (undefined1 *)(param_1 + 0x180);
    FUN_01087284(&local_160,&local_190);
    uStack_188 = 0x30;
    local_190 = auStack_90;
    FUN_01087284(&local_160,&local_190);
    FUN_0108da5c(&local_190,&local_160);
    FUN_0108d984(&local_160);
    *(ulong *)(param_1 + 0x238) = CONCAT44(uStack_184,uStack_188);
    *(undefined1 **)(param_1 + 0x230) = local_190;
    *(undefined8 *)(param_1 + 0x248) = uStack_178;
    *(undefined8 *)(param_1 + 0x240) = uStack_180;
    iVar3 = *(int *)(param_1 + 0x260);
    *(undefined8 *)(param_1 + 600) = uStack_168;
    *(undefined8 *)(param_1 + 0x250) = local_170;
  }
  *(int *)(param_1 + 0x260) = iVar3 + 1;
  return *(undefined1 *)(param_1 + iVar3 + 0x230);
}

