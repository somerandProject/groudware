// rea decompile_all
// name: FUN_010810b8
// address: 0x10810b8
// body: available
// range: 0x10810b8-0x1081253 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_010810b8(long param_1)

{
  short *psVar1;
  ulong uVar2;
  uint uVar3;
  int iVar4;
  short *psVar5;
  int iVar6;
  int *piVar7;
  short *local_50;
  int local_48;
  
  if ((*(int *)(param_1 + 8) == 0 && *(int *)(param_1 + 0x18) == 0) ||
     (uVar2 = FUN_01080e70(), (uVar2 & 1) == 0)) {
LAB_01081220:
    uVar3 = 0;
  }
  else {
    iVar4 = *(int *)(param_1 + 0x18);
    if (iVar4 != 0) {
      iVar6 = 0;
      piVar7 = (int *)(*(long *)(param_1 + 0x10) + (long)iVar4 * 0x10 + -8);
      do {
        local_48 = *piVar7;
        psVar5 = *(short **)(piVar7 + -2);
        if (local_48 == 2) {
          psVar1 = (short *)&DAT_002bc31a;
          if (psVar5 != (short *)0x0) {
            psVar1 = psVar5;
          }
          if (*psVar1 != 0x2e2e) goto LAB_0108112c;
        }
        else {
          if (local_48 == 1) {
            psVar1 = (short *)&DAT_002bc31a;
            if (psVar5 != (short *)0x0) {
              psVar1 = psVar5;
            }
            if ((char)*psVar1 == '.') goto LAB_01081148;
          }
LAB_0108112c:
          local_50 = (short *)&DAT_002bc31a;
          if (psVar5 != (short *)0x0) {
            local_50 = psVar5;
          }
          uVar2 = FUN_012336b4(&local_50);
          if ((uVar2 & 1) == 0) {
            if (iVar6 != 1) goto LAB_01081220;
            break;
          }
        }
LAB_01081148:
        iVar6 = iVar6 + -1;
        piVar7 = piVar7 + -4;
      } while (-iVar4 != iVar6);
    }
    if (*(int *)(param_1 + 8) == 0) {
      uVar3 = 1;
    }
    else {
      iVar4 = *(int *)(param_1 + 0x18);
      if (iVar4 == 0) {
        uVar3 = 0;
      }
      else {
        uVar3 = 0;
        piVar7 = (int *)(*(long *)(param_1 + 0x10) + (long)iVar4 * 0x10 + -8);
        do {
          psVar5 = *(short **)(piVar7 + -2);
          if (*piVar7 == 2) {
            psVar1 = (short *)&DAT_002bc31a;
            if (psVar5 != (short *)0x0) {
              psVar1 = psVar5;
            }
            if (*psVar1 != 0x2e2e) goto LAB_010811d8;
            uVar3 = uVar3 - 1;
          }
          else {
            if (*piVar7 == 1) {
              psVar1 = (short *)&DAT_002bc31a;
              if (psVar5 != (short *)0x0) {
                psVar1 = psVar5;
              }
              if ((char)*psVar1 == '.') goto LAB_010811dc;
            }
LAB_010811d8:
            uVar3 = uVar3 - ((int)uVar3 >> 0x1f);
          }
LAB_010811dc:
          iVar4 = iVar4 + -1;
          piVar7 = piVar7 + -4;
        } while (iVar4 != 0);
      }
      uVar3 = ~uVar3 >> 0x1f;
    }
  }
  return uVar3;
}

