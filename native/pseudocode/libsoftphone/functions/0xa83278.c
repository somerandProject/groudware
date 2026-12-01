// rea decompile_all
// name: FUN_00a83278
// address: 0xa83278
// body: available
// range: 0xa83278-0xa83467 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00a83278(long *param_1)

{
  long *plVar1;
  uint uVar2;
  long lVar3;
  uint uVar4;
  ulong uVar5;
  int *piVar6;
  
  uVar2 = *(uint *)(param_1 + 1);
  lVar3 = *param_1;
  if (uVar2 != 0) {
    uVar5 = 0;
    piVar6 = (int *)(lVar3 + 0x10);
    do {
      if (*piVar6 == 0xc) {
        plVar1 = (long *)&DAT_002bc31a;
        if (*(long **)(piVar6 + -2) != (long *)0x0) {
          plVar1 = *(long **)(piVar6 + -2);
        }
        if (*plVar1 == 0x2d746e65746e6f43 && (int)plVar1[1] == 0x65707974) {
          uVar4 = (uint)uVar5;
          if ((uVar4 != uVar2) && (lVar3 != 0)) goto LAB_00a8345c;
          break;
        }
      }
      uVar5 = uVar5 + 1;
      piVar6 = piVar6 + 10;
    } while (uVar2 != uVar5);
  }
  if (uVar2 != 0) {
    uVar5 = 0;
    piVar6 = (int *)(lVar3 + 0x10);
    do {
      if (*piVar6 == 0xc) {
        plVar1 = (long *)&DAT_002bc31a;
        if (*(long **)(piVar6 + -2) != (long *)0x0) {
          plVar1 = *(long **)(piVar6 + -2);
        }
        if (*plVar1 == 0x2d746e65746e6f43 && (int)plVar1[1] == 0x65707954) {
          uVar4 = (uint)uVar5;
          if ((uVar4 != uVar2) && (lVar3 != 0)) goto LAB_00a8345c;
          break;
        }
      }
      uVar5 = uVar5 + 1;
      piVar6 = piVar6 + 10;
    } while (uVar2 != uVar5);
  }
  uVar2 = *(uint *)(param_1 + 3);
  lVar3 = param_1[2];
  if (uVar2 != 0) {
    uVar5 = 0;
    piVar6 = (int *)(lVar3 + 0x10);
    do {
      if (*piVar6 == 0xc) {
        plVar1 = (long *)&DAT_002bc31a;
        if (*(long **)(piVar6 + -2) != (long *)0x0) {
          plVar1 = *(long **)(piVar6 + -2);
        }
        if (*plVar1 == 0x2d746e65746e6f43 && (int)plVar1[1] == 0x65707974) {
          uVar4 = (uint)uVar5;
          if ((uVar4 != uVar2) && (lVar3 != 0)) goto LAB_00a8345c;
          break;
        }
      }
      uVar5 = uVar5 + 1;
      piVar6 = piVar6 + 10;
    } while (uVar2 != uVar5);
  }
  if (uVar2 == 0) {
    uVar5 = 0;
LAB_00a8344c:
    uVar4 = (uint)uVar5;
    if (uVar4 != uVar2) {
LAB_00a8345c:
      return lVar3 + (long)(int)uVar4 * 0x28;
    }
  }
  else {
    uVar5 = 0;
    piVar6 = (int *)(lVar3 + 0x10);
    do {
      if (*piVar6 == 0xc) {
        plVar1 = (long *)&DAT_002bc31a;
        if (*(long **)(piVar6 + -2) != (long *)0x0) {
          plVar1 = *(long **)(piVar6 + -2);
        }
        if (*plVar1 == 0x2d746e65746e6f43 && (int)plVar1[1] == 0x65707954) goto LAB_00a8344c;
      }
      uVar5 = uVar5 + 1;
      piVar6 = piVar6 + 10;
    } while (uVar2 != uVar5);
  }
  return 0;
}

