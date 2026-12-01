// rea decompile_all
// name: FUN_010cd50c
// address: 0x10cd50c
// body: available
// range: 0x10cd50c-0x10cd65b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010cd50c(undefined8 *param_1,long *param_2)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  char *local_70;
  undefined4 local_68;
  undefined4 local_48 [2];
  
  lVar4 = *param_2;
  param_1[1] = 0;
  *(undefined1 *)((long)param_1 + 0xc) = 0;
  *param_1 = (undefined1 *)((long)param_1 + 0xc);
  if (lVar4 == 0) {
    local_68 = 7;
    local_70 = "nullptr";
                    /* try { // try from 010cd630 to 010cd63b has its CatchHandler @ 010cd65c */
    FUN_0121cc9c(param_1,&local_70);
  }
  else {
    local_70 = "TTL         P  Host";
    local_68 = 0x13;
                    /* try { // try from 010cd55c to 010cd567 has its CatchHandler @ 010cd660 */
    FUN_0121cc9c(param_1,&local_70);
    plVar2 = (long *)*param_2;
    if ((int)plVar2[1] != 0) {
      lVar4 = 0;
      uVar5 = 0;
      do {
        lVar6 = *plVar2;
        lVar7 = *(long *)(lVar6 + lVar4);
        if (lVar7 < 0) {
          local_48[0] = 0;
        }
        else {
                    /* try { // try from 010cd5ac to 010cd5ff has its CatchHandler @ 010cd664 */
          lVar1 = FUN_01236cbc(lVar6 + lVar4 + 8);
          uVar3 = lVar7 - lVar1;
          local_48[0] = (undefined4)((uVar3 & ((long)uVar3 >> 0x3f ^ 0xffffffffffffffffU)) / 1000);
        }
        local_70 = "\n%{-6d}  %{5d}  %{}";
        local_68 = 0x13;
        FUN_010d9a94(param_1,&local_70,local_48,lVar6 + lVar4 + 0x18,lVar6 + lVar4 + 0x20);
        FUN_0117dc58(param_1,&local_70);
        plVar2 = (long *)*param_2;
        uVar5 = uVar5 + 1;
        lVar4 = lVar4 + 0x30;
      } while (uVar5 != *(uint *)(plVar2 + 1));
    }
  }
  return;
}

