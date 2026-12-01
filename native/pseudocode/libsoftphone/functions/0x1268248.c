// rea decompile_all
// name: FUN_01268248
// address: 0x1268248
// body: available
// range: 0x1268248-0x12683a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01268248(long param_1,void *param_2,long param_3)

{
  void *__dest;
  undefined *puVar1;
  void *pvVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  undefined1 auStack_4ac [44];
  undefined1 auStack_480 [44];
  undefined1 auStack_454 [44];
  undefined1 auStack_428 [968];
  
  __dest = (void *)(param_3 + 0xa0);
  memcpy((void *)((long)__dest + (300 - (long)*(int *)(param_3 + 4)) * 4),param_2,
         (long)*(int *)(param_3 + 4) << 2);
  uVar3 = (ulong)*(uint *)(param_3 + 0x18);
  if (0 < (int)*(uint *)(param_3 + 0x18)) {
    uVar4 = 0;
    lVar5 = 0;
    do {
      if (lVar5 < (int)uVar3 + -1) {
        puVar1 = &DAT_0141fe18;
        pvVar2 = __dest;
      }
      else {
        puVar1 = &DAT_014201d8;
        pvVar2 = (void *)(param_3 + 400);
      }
      FUN_01263f48(auStack_428,puVar1,pvVar2,0xf0);
      FUN_01263ee0(auStack_4ac,auStack_428,0xf0,10);
      FUN_01263f48(auStack_4ac,auStack_4ac,&DAT_01420598,0xb);
      FUN_01264034(auStack_454,auStack_428,auStack_4ac,10);
      FUN_01264348(0x3f670a3d,auStack_480,auStack_454,0xb);
      FUN_0126a78c(param_1 + (uVar4 & 0xfffffffe) * 4,auStack_480);
      uVar3 = (ulong)*(int *)(param_3 + 0x18);
      lVar5 = lVar5 + 1;
      uVar4 = uVar4 + 10;
    } while (lVar5 < (long)uVar3);
  }
  lVar5 = 300 - (long)*(int *)(param_3 + 4);
  memmove(__dest,(void *)(param_3 + lVar5 * -4 + 0x550),lVar5 * 4);
  return;
}

