// rea decompile_all
// name: FUN_00cfc380
// address: 0xcfc380
// body: available
// range: 0xcfc380-0xcfc587 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cfc380(undefined8 *param_1,long param_2)

{
  long *plVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  int *piVar5;
  char *pcVar6;
  long lVar7;
  ulong uVar8;
  undefined8 *puVar9;
  char *local_70;
  undefined4 local_68;
  
  lVar7 = *(long *)(param_2 + 8);
  *(undefined4 *)(param_1 + 1) = 0;
  *(undefined1 *)((long)param_1 + 0xc) = 0;
  *param_1 = (undefined1 *)((long)param_1 + 0xc);
  local_68 = 0xc;
  local_70 = "rls-services";
                    /* try { // try from 00cfc3d0 to 00cfc3d7 has its CatchHandler @ 00cfc58c */
  lVar7 = FUN_0081a9b4(lVar7 + 0x2c8,&local_70);
  if ((*(int *)(param_1 + 1) == 0) && (*(int *)(lVar7 + 0x18) != 0)) {
    uVar8 = 0;
    do {
      puVar9 = *(undefined8 **)(*(long *)(lVar7 + 0x10) + uVar8 * 8);
      piVar5 = (int *)*puVar9;
      if ((piVar5[-1] == 7) && (*piVar5 == 0x76726573 && *(int *)((long)piVar5 + 3) == 0x65636976))
      {
        local_70 = "resource-list";
        local_68 = 0xd;
                    /* try { // try from 00cfc458 to 00cfc47b has its CatchHandler @ 00cfc590 */
        uVar3 = FUN_0122bc3c(puVar9 + 2,&local_70,0xffffffff);
        if (((int)uVar3 < 0) || (lVar4 = *(long *)(puVar9[2] + (ulong)uVar3 * 8), lVar4 == 0)) {
          lVar4 = FUN_0122c33c();
        }
        iVar2 = *(int *)(*(long *)(lVar4 + 8) + -4);
        if ((0x22 < iVar2) &&
           (plVar1 = (long *)(*(long *)(lVar4 + 8) + (ulong)(iVar2 - 0x23)),
           ((*plVar1 == 0x404235257473696c && plVar1[1] == 0x3232253d656d616e) &&
           (plVar1[2] == 0x646475625f616d6f && plVar1[3] == 0x3232257473696c79)) &&
           *(long *)((long)plVar1 + 0x1b) == 0x4435253232257473)) {
          local_70 = "uri";
          local_68 = 3;
                    /* try { // try from 00cfc51c to 00cfc54f has its CatchHandler @ 00cfc588 */
          lVar4 = FUN_008f6710(puVar9 + 4,&local_70);
          pcVar6 = *(char **)(lVar4 + 8);
          local_70 = "";
          if (pcVar6 != (char *)0x0) {
            local_70 = pcVar6;
          }
          local_68 = *(undefined4 *)(pcVar6 + -4);
          FUN_0121cc9c(param_1,&local_70);
        }
      }
    } while ((*(int *)(param_1 + 1) == 0) && (uVar8 = uVar8 + 1, uVar8 != *(uint *)(lVar7 + 0x18)));
  }
  return;
}

