// rea decompile_all
// name: FUN_00ff1740
// address: 0xff1740
// body: available
// range: 0xff1740-0xff1a07 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ff1740(undefined8 param_1,undefined8 *param_2,int param_3)

{
  int *piVar1;
  undefined8 *puVar2;
  int *piVar3;
  int iVar4;
  undefined8 *puVar5;
  long lVar6;
  
  if (param_2 != (undefined8 *)0x0) {
    do {
      piVar1 = (int *)*param_2;
      puVar5 = (undefined8 *)param_2[10];
      if (piVar1 != (int *)0x0) {
        puVar2 = *(undefined8 **)(piVar1 + 2);
        if (0 < *piVar1) {
          iVar4 = 0;
          do {
            FUN_00ff1590(param_1,*puVar2);
            FUN_00faf0e0(param_1,puVar2[1]);
            FUN_00faf0e0(param_1,puVar2[2]);
            iVar4 = iVar4 + 1;
            puVar2 = puVar2 + 4;
          } while (iVar4 < *piVar1);
          puVar2 = *(undefined8 **)(piVar1 + 2);
        }
        FUN_00faf0e0(param_1,puVar2);
        FUN_00faf0e0(param_1,piVar1);
      }
      FUN_00ff1a08(param_1,param_2[5]);
      FUN_00ff1590(param_1,param_2[6]);
      piVar1 = (int *)param_2[7];
      if (piVar1 != (int *)0x0) {
        puVar2 = *(undefined8 **)(piVar1 + 2);
        if (0 < *piVar1) {
          iVar4 = 0;
          do {
            FUN_00ff1590(param_1,*puVar2);
            FUN_00faf0e0(param_1,puVar2[1]);
            FUN_00faf0e0(param_1,puVar2[2]);
            iVar4 = iVar4 + 1;
            puVar2 = puVar2 + 4;
          } while (iVar4 < *piVar1);
          puVar2 = *(undefined8 **)(piVar1 + 2);
        }
        FUN_00faf0e0(param_1,puVar2);
        FUN_00faf0e0(param_1,piVar1);
      }
      FUN_00ff1590(param_1,param_2[8]);
      piVar1 = (int *)param_2[9];
      if (piVar1 != (int *)0x0) {
        puVar2 = *(undefined8 **)(piVar1 + 2);
        if (0 < *piVar1) {
          iVar4 = 0;
          do {
            FUN_00ff1590(param_1,*puVar2);
            FUN_00faf0e0(param_1,puVar2[1]);
            FUN_00faf0e0(param_1,puVar2[2]);
            iVar4 = iVar4 + 1;
            puVar2 = puVar2 + 4;
          } while (iVar4 < *piVar1);
          puVar2 = *(undefined8 **)(piVar1 + 2);
        }
        FUN_00faf0e0(param_1,puVar2);
        FUN_00faf0e0(param_1,piVar1);
      }
      FUN_00ff1590(param_1,param_2[0xc]);
      FUN_00ff1590(param_1,param_2[0xd]);
      piVar1 = (int *)param_2[0xe];
      if (piVar1 != (int *)0x0) {
        if (0 < *piVar1) {
          lVar6 = 0;
          do {
            piVar3 = *(int **)(piVar1 + lVar6 * 8 + 6);
            if (piVar3 != (int *)0x0) {
              puVar2 = *(undefined8 **)(piVar3 + 2);
              if (0 < *piVar3) {
                iVar4 = 0;
                do {
                  FUN_00ff1590(param_1,*puVar2);
                  FUN_00faf0e0(param_1,puVar2[1]);
                  FUN_00faf0e0(param_1,puVar2[2]);
                  iVar4 = iVar4 + 1;
                  puVar2 = puVar2 + 4;
                } while (iVar4 < *piVar3);
                puVar2 = *(undefined8 **)(piVar3 + 2);
              }
              FUN_00faf0e0(param_1,puVar2);
              FUN_00faf0e0(param_1,piVar3);
            }
            FUN_00ff1740(param_1,*(undefined8 *)(piVar1 + lVar6 * 8 + 8),1);
            FUN_00faf0e0(param_1,*(undefined8 *)(piVar1 + lVar6 * 8 + 4));
            lVar6 = lVar6 + 1;
          } while (lVar6 < *piVar1);
        }
        FUN_00faf0e0(param_1,piVar1);
      }
      if (param_3 != 0) {
        FUN_00faf0e0(param_1,param_2);
      }
      param_3 = 1;
      param_2 = puVar5;
    } while (puVar5 != (undefined8 *)0x0);
  }
  return;
}

