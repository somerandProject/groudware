// rea decompile_all
// name: FUN_00f91a0c
// address: 0xf91a0c
// body: available
// range: 0xf91a0c-0xf91bc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00f91a0c(long param_1,long param_2)

{
  long *plVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  uint uVar5;
  ulong uVar6;
  undefined8 uVar7;
  long *plVar8;
  long lVar9;
  ulong uVar10;
  
  plVar8 = *(long **)(param_2 + 0x18);
  uVar6 = (ulong)*(uint *)(param_2 + 0xc);
  plVar1 = plVar8 + (long)(1 << (ulong)(*(byte *)(param_2 + 0xb) & 0x1f)) * 4;
  if (*(uint *)(param_2 + 0xc) == 0) {
    uVar7 = 0;
  }
  else {
    lVar9 = 0;
    uVar10 = 0;
    uVar7 = 0;
    do {
      if (((*(byte *)(*(long *)(param_2 + 0x10) + lVar9 + 8) >> 6 & 1) != 0) &&
         ((*(byte *)(*(long *)(*(long *)(param_2 + 0x10) + lVar9) + 9) & 3) != 0)) {
        FUN_00f900dc(param_1);
        uVar6 = (ulong)*(uint *)(param_2 + 0xc);
        uVar7 = 1;
      }
      uVar10 = uVar10 + 1;
      lVar9 = lVar9 + 0x10;
    } while (uVar10 < uVar6);
    plVar8 = *(long **)(param_2 + 0x18);
  }
  if (plVar8 < plVar1) {
    bVar3 = false;
    bVar4 = false;
    do {
      uVar5 = *(uint *)(plVar8 + 1);
      uVar2 = *(uint *)(plVar8 + 3);
      if (uVar5 == 0) {
        if (((uVar2 >> 6 & 1) != 0) && ((*(byte *)(plVar8[2] + 9) & 3) != 0)) {
          *(undefined4 *)(plVar8 + 3) = 10;
        }
      }
      else {
        if ((uVar2 >> 6 & 1) != 0) {
          if ((uVar2 & 0xf) == 4) {
            if ((*(byte *)(plVar8[2] + 9) & 3) != 0) {
              FUN_00f900dc(param_1);
              uVar5 = *(uint *)(plVar8 + 1);
            }
          }
          else if ((*(byte *)(plVar8[2] + 9) & 3) != 0) {
            if ((uVar5 >> 6 & 1) == 0) {
              bVar4 = true;
            }
            else {
              bVar4 = true;
              if ((*(byte *)(*plVar8 + 9) & 3) != 0) {
                bVar3 = true;
              }
            }
            goto LAB_00f91ad0;
          }
        }
        if (((uVar5 >> 6 & 1) != 0) && ((*(byte *)(*plVar8 + 9) & 3) != 0)) {
          FUN_00f900dc(param_1);
          uVar7 = 1;
        }
      }
LAB_00f91ad0:
      plVar8 = plVar8 + 4;
    } while (plVar8 < plVar1);
  }
  else {
    bVar4 = false;
    bVar3 = false;
  }
  if (*(char *)(param_1 + 0x55) == '\0') {
    plVar8 = (long *)(param_1 + 0x78);
  }
  else if (bVar3) {
    plVar8 = (long *)(param_1 + 0x88);
  }
  else {
    if (!bVar4) {
      return uVar7;
    }
    plVar8 = (long *)(param_1 + 0x90);
  }
  *(long *)(param_2 + 0x30) = *plVar8;
  *plVar8 = param_2;
  return uVar7;
}

