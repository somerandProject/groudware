// rea decompile_all
// name: FUN_00ff299c
// address: 0xff299c
// body: available
// range: 0xff299c-0xff2b13 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ff299c(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  long lVar5;
  uint uVar6;
  char *pcVar7;
  undefined8 local_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined1 *local_150;
  undefined1 **ppuStack_148;
  undefined8 *puStack_140;
  undefined8 uStack_138;
  char acStack_128 [200];
  
  if (*(int *)(param_1 + 0x1c) == 0) {
    return;
  }
  iVar4 = *(int *)(param_1 + 0x50);
  lVar1 = param_1 + 0x38;
  *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + -1;
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
  local_180 = param_3;
  local_178 = param_4;
  uStack_170 = param_5;
  local_168 = param_6;
  uStack_160 = param_7;
  local_158 = param_8;
  if (iVar4 != 0) {
    if (*(int *)(param_1 + 0x54) <= iVar4 + 1) {
      FUN_00fc752c(lVar1,&DAT_002ad897,1);
      lVar5 = *(long *)(param_1 + 0x28);
      goto joined_r0x00ff2a48;
    }
    *(int *)(param_1 + 0x50) = iVar4 + 1;
    *(undefined1 *)(*(long *)(param_1 + 0x48) + (long)iVar4) = 10;
  }
  lVar5 = *(long *)(param_1 + 0x28);
joined_r0x00ff2a48:
  if (lVar5 != 0) {
    FUN_00fb2b08(200,acStack_128,lVar5,*(undefined4 *)(param_1 + 0x30),
                 *(undefined4 *)(param_1 + 0x34));
    uVar6 = 0xffffffff;
    pcVar7 = acStack_128;
    do {
      cVar3 = *pcVar7;
      uVar6 = uVar6 + 1;
      pcVar7 = pcVar7 + 1;
    } while (cVar3 != '\0');
    iVar2 = *(int *)(param_1 + 0x50);
    iVar4 = iVar2 + (uVar6 & 0x3fffffff);
    if (iVar4 < *(int *)(param_1 + 0x54)) {
      *(int *)(param_1 + 0x50) = iVar4;
      memcpy((void *)(*(long *)(param_1 + 0x48) + (long)iVar2),acStack_128,
             (ulong)(uVar6 & 0x3fffffff));
    }
    else {
      FUN_00fc752c(lVar1,acStack_128);
    }
  }
  uStack_138 = 0xffffff80ffffffd0;
  local_150 = (undefined1 *)register0x00000008;
  ppuStack_148 = &local_150;
  puStack_140 = &local_180;
  FUN_00fb0584(lVar1,1,param_2,&local_150);
  if (*(char *)(param_1 + 0x5c) == '\x01') {
    *(undefined4 *)(param_1 + 0x24) = 1;
  }
  return;
}

