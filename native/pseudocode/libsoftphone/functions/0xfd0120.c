// rea decompile_all
// name: FUN_00fd0120
// address: 0xfd0120
// body: available
// range: 0xfd0120-0xfd033f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00fd0120(long param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined8 uVar4;
  long lVar5;
  long *plVar6;
  
  FUN_00fd12e0(*(undefined8 *)(param_1 + 0x40));
  *(undefined8 *)(param_1 + 0x40) = 0;
  FUN_00fd13bc(param_1);
  lVar5 = *(long *)(param_1 + 0x118);
  if (lVar5 == 0) {
    if (*(char *)(param_1 + 8) != '\0') goto LAB_00fd0268;
    if (((**(long **)(param_1 + 0x48) == 0) ||
        (uVar2 = (**(code **)(**(long **)(param_1 + 0x48) + 0x60))(), (uVar2 >> 0xb & 1) == 0)) ||
       ((*(byte *)(param_1 + 9) & 5) != 1)) {
      plVar6 = *(long **)(param_1 + 0x50);
      if (*plVar6 != 0) {
        (**(code **)(*plVar6 + 8))(plVar6);
        *plVar6 = 0;
      }
    }
    lVar5 = **(long **)(param_1 + 0x48);
    if (lVar5 != 0) {
      if (*(char *)(param_1 + 0x11) == '\0') {
        iVar3 = (**(code **)(lVar5 + 0x40))(*(long **)(param_1 + 0x48),0);
      }
      else {
        iVar3 = 0;
      }
      if (*(char *)(param_1 + 0x15) != '\x05') {
        *(undefined1 *)(param_1 + 0x15) = 0;
      }
      if ((iVar3 != 0) && (*(char *)(param_1 + 0x14) == '\x06')) {
        *(undefined1 *)(param_1 + 0x15) = 5;
      }
    }
    *(undefined1 *)(param_1 + 0x16) = 0;
  }
  else {
    if (*(char *)(lVar5 + 0x40) != '\0') {
      if (*(char *)(lVar5 + 0x3f) == '\0') {
        (**(code **)(**(long **)(lVar5 + 8) + 0x70))(*(long **)(lVar5 + 8),0,1,9);
      }
      *(undefined1 *)(lVar5 + 0x40) = 0;
      *(undefined1 *)(lVar5 + 0x43) = 0;
    }
    if (-1 < (short)*(ushort *)(lVar5 + 0x3c)) {
      if (*(char *)(lVar5 + 0x3f) == '\0') {
        (**(code **)(**(long **)(lVar5 + 8) + 0x70))
                  (*(long **)(lVar5 + 8),*(ushort *)(lVar5 + 0x3c) + 3,1,5);
      }
      *(undefined2 *)(lVar5 + 0x3c) = 0xffff;
    }
  }
  *(undefined1 *)(param_1 + 0x14) = 0;
LAB_00fd0268:
  if (*(int *)(param_1 + 0x2c) != 0) {
    lVar5 = *(long *)(param_1 + 0x70);
    *(int *)(param_1 + 0x84) = *(int *)(param_1 + 0x84) + 1;
    for (; lVar5 != 0; lVar5 = *(long *)(lVar5 + 0x40)) {
      *(undefined4 *)(lVar5 + 0x18) = 1;
    }
    plVar6 = *(long **)(param_1 + 0x110);
    if (plVar6[8] != 0) {
      lVar5 = *plVar6;
      while (lVar5 != 0) {
        piVar1 = (int *)(lVar5 + 0x28);
        lVar5 = *(long *)(lVar5 + 0x38);
        if (*piVar1 != 0) {
          FUN_00fcd8f4();
        }
      }
      if (plVar6[9] == 0) {
        uVar4 = 1;
      }
      else {
        memset(*(void **)(plVar6[9] + 8),0,(long)(int)plVar6[4]);
        uVar4 = 2;
      }
      (*DAT_0141bcd8)(plVar6[8],uVar4);
    }
    *(undefined1 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 0x2c) = 0;
    *(undefined1 *)(param_1 + 0x16) = *(undefined1 *)(param_1 + 0x10);
    if (*(char *)(param_1 + 0x1a) != '\0') {
      (**(code **)(**(long **)(param_1 + 0x48) + 0x90))(*(long **)(param_1 + 0x48),0,0);
    }
  }
  *(undefined1 *)(param_1 + 0x17) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  return;
}

