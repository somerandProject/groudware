// rea decompile_all
// name: FUN_00f6090c
// address: 0xf6090c
// body: available
// range: 0xf6090c-0xf60b47 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00f6090c(long param_1,undefined8 param_2)

{
  bool bVar1;
  ulong uVar2;
  void *pvVar3;
  undefined8 uVar4;
  long *plVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  float fVar9;
  undefined1 auStack_98 [40];
  
  FUN_00f7dc78(auStack_98);
                    /* try { // try from 00f60940 to 00f60967 has its CatchHandler @ 00f60b48 */
  fVar9 = (float)FUN_00f6e128(param_1);
  if (fVar9 != 1.0) {
    FUN_00f7decc(auStack_98,&DAT_002cd858);
  }
  plVar5 = (long *)(*(long *)(param_1 + 0x10) + 8);
  if (*(long *)(*(long *)(param_1 + 0x10) + 0x10) != *plVar5) {
    uVar6 = 0;
    uVar8 = 1;
    do {
      lVar7 = *(long *)(*plVar5 + uVar6 * 8);
      if (*(char *)(lVar7 + 0x16) == '\0') {
        if (*(char *)(lVar7 + 0x15) != '\0') {
          FUN_00f7decc(auStack_98,&DAT_002cda74);
        }
      }
      else {
                    /* try { // try from 00f609e4 to 00f60a2f has its CatchHandler @ 00f60b54 */
        FUN_00f7decc(auStack_98,&DAT_002cc348);
      }
      uVar2 = (**(code **)(**(long **)(lVar7 + 8) + 0x18))(*(long **)(lVar7 + 8),"BooleanQuery");
      if ((uVar2 & 1) == 0) {
                    /* try { // try from 00f60a78 to 00f60a8f has its CatchHandler @ 00f60b4c */
        pvVar3 = (void *)(**(code **)(**(long **)(lVar7 + 8) + 0x40))(*(long **)(lVar7 + 8),param_2)
        ;
        FUN_00f7decc(auStack_98,pvVar3);
        free(pvVar3);
      }
      else {
        FUN_00f7decc(auStack_98,&DAT_002cd858);
                    /* try { // try from 00f60a3c to 00f60a67 has its CatchHandler @ 00f60b50 */
        pvVar3 = (void *)(**(code **)(**(long **)(lVar7 + 8) + 0x40))(*(long **)(lVar7 + 8),param_2)
        ;
        FUN_00f7decc(auStack_98,pvVar3);
        free(pvVar3);
        FUN_00f7decc(auStack_98,&DAT_002cd010);
      }
      lVar7 = *(long *)(param_1 + 0x10);
      uVar2 = *(long *)(lVar7 + 0x10) - *(long *)(lVar7 + 8) >> 3;
      if (uVar2 - 1 != uVar6) {
                    /* try { // try from 00f60ab4 to 00f60abf has its CatchHandler @ 00f60b54 */
        FUN_00f7decc(auStack_98,&DAT_002cd150);
        lVar7 = *(long *)(param_1 + 0x10);
        uVar2 = *(long *)(lVar7 + 0x10) - *(long *)(lVar7 + 8) >> 3;
      }
      plVar5 = (long *)(lVar7 + 8);
      bVar1 = uVar8 < uVar2;
      uVar6 = uVar8;
      uVar8 = (ulong)((int)uVar8 + 1);
    } while (bVar1);
  }
  if (fVar9 != 1.0) {
                    /* try { // try from 00f60acc to 00f60b13 has its CatchHandler @ 00f60b48 */
    FUN_00f7decc(auStack_98,&DAT_002cd010);
  }
  fVar9 = (float)FUN_00f6e128(param_1);
  if (fVar9 != 1.0) {
    FUN_00f7ddbc(auStack_98,0x5e);
    FUN_00f6e128(param_1);
    FUN_00f7dffc(auStack_98,1);
  }
  uVar4 = FUN_00f7e298(auStack_98);
  FUN_00f7dd04(auStack_98);
  return uVar4;
}

