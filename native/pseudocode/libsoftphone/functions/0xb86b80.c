// rea decompile_all
// name: FUN_00b86b80
// address: 0xb86b80
// body: available
// range: 0xb86b80-0xb86d33 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b86b80(undefined8 *param_1,undefined8 param_2,int *param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined8 *puVar4;
  char *local_50;
  undefined4 local_48;
  char local_44 [4];
  
  if (*param_3 == 3) {
    local_48 = 6;
    local_50 = "action";
    iVar3 = FUN_0070c664(param_3 + 2,&local_50);
    if (iVar3 != param_3[4]) {
      local_50 = "action";
      local_48 = 6;
      iVar3 = FUN_0070c664(param_3 + 2,&local_50);
      piVar2 = &DAT_0148bbe8;
      if (iVar3 != param_3[4]) {
        piVar2 = (int *)(*(long *)(param_3 + 2) + (long)iVar3 * 0x28 + 0x10);
      }
      if (*piVar2 == 3) {
        local_50 = "appPath";
        local_48 = 7;
        iVar3 = FUN_0070c664(piVar2 + 2,&local_50);
        if (iVar3 != piVar2[4]) {
          local_50 = "appPath";
          local_48 = 7;
          iVar3 = FUN_0070c664(piVar2 + 2,&local_50);
          piVar1 = &DAT_0148bbe8;
          if (iVar3 != piVar2[4]) {
            piVar1 = (int *)(*(long *)(piVar2 + 2) + (long)iVar3 * 0x28 + 0x10);
          }
          if (*piVar1 == 1) {
            local_50 = local_44;
            local_48 = 0;
            local_44[0] = '\0';
            piVar2 = piVar1 + 2;
            if (*piVar1 != 1) {
              piVar2 = (int *)&DAT_0148bc10;
            }
                    /* try { // try from 00b86cbc to 00b86ccb has its CatchHandler @ 00b86d34 */
            FUN_0121cbc8(&local_50,piVar2,0,0x7fffffff);
            puVar4 = (undefined8 *)((long)param_1 + 7U & 0xfffffffffffffff8);
            *param_1 = 0;
            param_1[1] = 0;
            *(undefined8 *)((long)param_1 + 0xf) = 0;
            *(undefined1 *)((long)param_1 + 0x17) = 1;
            *(undefined1 *)((long)puVar4 + 0xc) = 0;
            *puVar4 = (undefined1 *)((long)puVar4 + 0xc);
            *(undefined4 *)(puVar4 + 1) = 0;
            FUN_0121c688(puVar4,&local_50);
            *(undefined1 *)((long)param_1 + 0x17) = 0;
            FUN_0121c4d4(&local_50);
            return;
          }
        }
      }
    }
  }
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined8 *)((long)param_1 + 0xf) = 0;
  *(undefined1 *)((long)param_1 + 0x17) = 1;
  return;
}

