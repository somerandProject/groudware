// rea decompile_all
// name: FUN_00d1beb8
// address: 0xd1beb8
// body: available
// range: 0xd1beb8-0xd1c033 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0xd1bf00 to 0xd0e0c4 FUN_00d0e0c4 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0xd1c014 to 0x13a4990 operator.delete (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00d1bfe0) */
/* WARNING: Removing unreachable block (ram,0x00d1bff0) */
/* WARNING: Removing unreachable block (ram,0x00d1bffc) */
/* WARNING: Removing unreachable block (ram,0x00d1c000) */
/* WARNING: Removing unreachable block (ram,0x00d1c004) */

void FUN_00d1beb8(long *param_1,undefined8 *param_2,undefined8 param_3)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  undefined4 *puVar4;
  long lVar5;
  undefined8 local_30;
  undefined8 uStack_28;
  
  uStack_28 = param_2[1];
  local_30 = *param_2;
  iVar2 = FUN_00d1c058(param_1,&local_30);
  if (iVar2 == 0) {
    if (((*(uint *)(param_1 + 0x66) & 0xfffffffe) == 6) ||
       (uVar3 = FUN_00d1c5c4(param_1), (uVar3 & 1) != 0)) {
      puVar4 = operator_new(0x40);
      lVar1 = param_1[0x14];
      lVar5 = param_1[0x1c];
      *(undefined8 *)(puVar4 + 4) = 0;
      *(undefined8 *)(puVar4 + 6) = 0;
      *puVar4 = 6;
      puVar4[8] = (int)lVar5;
      *(int *)(param_1 + 0x14) = (int)lVar1 + 1;
      lVar5 = *param_1;
      *(undefined8 *)(puVar4 + 2) = 0;
      *(undefined8 *)(puVar4 + 9) = 0x4b000000096;
      *(undefined1 **)(puVar4 + 0xc) = &LAB_00d0e500;
      *(undefined8 *)(puVar4 + 0xe) = 0;
                    /* try { // try from 00d1bf7c to 00d1bf87 has its CatchHandler @ 00d1c044 */
      FUN_00d1a814(param_1,puVar4 + 2,(int)lVar1,*(undefined4 *)(*(long *)(lVar5 + 8) + 0x10),6);
      iVar2 = (int)param_1[0x16];
      if (iVar2 == *(int *)((long)param_1 + 0xb4)) {
                    /* try { // try from 00d1bfa0 to 00d1bfaf has its CatchHandler @ 00d1c034 */
        FUN_00d245c0(param_1 + 0x15,(long)iVar2,0,puVar4,1);
      }
      else {
        *(undefined4 **)(param_1[0x15] + (long)iVar2 * 8) = puVar4;
        *(int *)(param_1 + 0x16) = iVar2 + 1;
      }
                    /* try { // try from 00d1bfcc to 00d1bfd7 has its CatchHandler @ 00d1c044 */
      FUN_00d0acec(param_1,10);
      return;
    }
    iVar2 = 0x20;
  }
  FUN_00d0e0c4(param_1,iVar2,1,param_3);
  return;
}

