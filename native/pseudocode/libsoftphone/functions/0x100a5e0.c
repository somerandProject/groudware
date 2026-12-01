// rea decompile_all
// name: FUN_0100a5e0
// address: 0x100a5e0
// body: available
// range: 0x100a5e0-0x100a837 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0100a5e0(long *param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  char cVar6;
  long *plVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  long lVar11;
  char *pcVar12;
  undefined8 *puVar13;
  
  plVar9 = (long *)param_1[0x37];
  if (plVar9 != (long *)0x0) {
    lVar10 = *param_1;
    plVar7 = (long *)param_1[2];
    do {
      iVar2 = *(int *)((long)plVar9 + 0x14);
      FUN_0100a8b0(param_1,0,(long)(int)plVar9[2],
                   *(undefined8 *)
                    (*(long *)(*(long *)(lVar10 + 0x20) + (long)(int)plVar9[2] * 0x20 + 0x18) + 0x68
                    ),0x36);
      FUN_00ff4408(plVar7,0x1c,0,iVar2,iVar2 + 1);
      iVar3 = *(int *)((long)plVar7 + 0x3c);
      lVar8 = *(long *)plVar9[1];
      iVar4 = FUN_00ff4408(plVar7,0x61,0,iVar2 + -1,0);
      if (plVar7[1] != 0) {
        if (*(char *)(*plVar7 + 0x51) == '\0') {
          if (iVar4 < 0) {
            iVar4 = *(int *)((long)plVar7 + 0x3c) + -1;
          }
          lVar11 = plVar7[1] + (long)iVar4 * 0x18;
          pcVar12 = (char *)(lVar11 + 1);
          puVar13 = (undefined8 *)(lVar11 + 0x10);
          FUN_00fd85b8(*plVar7,(long)*pcVar12,*puVar13);
          *puVar13 = 0;
          if (lVar8 == 0) {
            cVar6 = '\0';
          }
          else {
            lVar11 = 0;
            do {
              pcVar1 = (char *)(lVar8 + lVar11);
              lVar11 = lVar11 + 1;
            } while (*pcVar1 != '\0');
            uVar5 = FUN_00ff4524(*plVar7,lVar8,(int)lVar11 - 1U & 0x3fffffff);
            cVar6 = -1;
            *puVar13 = uVar5;
          }
          *pcVar12 = cVar6;
        }
      }
      FUN_00ff4408(plVar7,0x6c,0,iVar3 + 9,0);
      FUN_00ff4408(plVar7,0x2f,0,0,iVar2);
      FUN_00ff4408(plVar7,0x4e,iVar2 + -1,iVar3 + 7,iVar2);
      if (plVar7[1] != 0) {
        *(undefined1 *)(plVar7[1] + (long)*(int *)((long)plVar7 + 0x3c) * 0x18 + -0x15) = 0x10;
      }
      FUN_00ff4408(plVar7,0x67,0,iVar2 + 1,0);
      FUN_00ff4408(plVar7,0x2f,0,1,iVar2);
      FUN_00ff4408(plVar7,0x10,0,iVar3 + 9,0);
      FUN_00ff4408(plVar7,9,0,iVar3 + 2,0);
      FUN_00ff4408(plVar7,0x19,0,iVar2,0);
      FUN_00ff4408(plVar7,0x3d,0,0,0);
      plVar9 = (long *)*plVar9;
    } while (plVar9 != (long *)0x0);
  }
  return;
}

