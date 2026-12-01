// rea decompile_all
// name: FUN_011147c8
// address: 0x11147c8
// body: available
// range: 0x11147c8-0x1114917 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


byte FUN_011147c8(uint *param_1,undefined8 param_2,long *param_3)

{
  int iVar1;
  bool bVar2;
  undefined8 *puVar3;
  uint uVar4;
  undefined1 *local_60;
  undefined8 uStack_58;
  long local_50;
  int local_48;
  
  uVar4 = *param_1;
  local_50 = *param_3;
  local_48 = (int)param_3[1];
  bVar2 = uVar4 == 3;
  if ((!bVar2) && (local_48 != 0)) {
    do {
      iVar1 = local_48;
      if (*(long *)(param_1 + 2) == 0) {
        puVar3 = operator_new(0x28);
        puVar3[4] = 0;
        *(undefined8 **)(param_1 + 2) = puVar3;
        puVar3[1] = 0;
        *puVar3 = 0;
        puVar3[3] = 0;
        puVar3[2] = 0;
        puVar3[2] = (long)puVar3 + 0x1c;
        uStack_58 = 0;
        local_60 = (undefined1 *)((long)&uStack_58 + 4);
                    /* try { // try from 01114880 to 0111488f has its CatchHandler @ 01114918 */
        FUN_006a80f4(puVar3,0,0,&local_60);
        FUN_0121c4d4(&local_60);
        uVar4 = *param_1;
        if (3 < uVar4) goto LAB_011148a4;
LAB_01114830:
        switch((ulong)(&switchD_01114840::switchdataD_00319fe8)[uVar4] * 4 + 0x1114844) {
        case 0x1114844:
          FUN_0111492c(param_1,param_2,&local_50);
          break;
        case 0x11148ac:
          FUN_01114b6c(param_1,param_2,&local_50);
          break;
        case 0x11148c0:
          FUN_01114c58(param_1,param_2,&local_50);
          break;
        case 0x11148d4:
          local_48 = 0;
          local_50 = local_50 + iVar1;
        }
      }
      else {
        if (uVar4 < 4) goto LAB_01114830;
LAB_011148a4:
        *param_1 = 3;
      }
      uVar4 = *param_1;
      bVar2 = uVar4 == 3;
    } while ((!bVar2) && (local_48 != 0));
  }
  return bVar2 ^ 1;
}

