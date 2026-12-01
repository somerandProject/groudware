// rea decompile_all
// name: FUN_00fdb460
// address: 0xfdb460
// body: available
// range: 0xfdb460-0xfdb61b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00fdb460(long param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  undefined *puVar5;
  long *plVar6;
  long lVar7;
  long lVar8;
  
  if ((param_1 == 0) || (*(char *)(param_1 + 0x10) != '\x02')) {
    return 0;
  }
  plVar6 = *(long **)(param_1 + 8);
  if ((*(char *)(param_1 + 0x11) != '\0') &&
     (*(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1, *(char *)(param_1 + 0x12) == '\0')) {
    FUN_00fd3bb8(param_1);
  }
  lVar7 = *plVar6;
  iVar3 = *(int *)(lVar7 + 0x2c);
  if (iVar3 != 0) goto LAB_00fdb5e0;
  if (param_3 < *(int *)(lVar7 + 0x80)) {
    iVar3 = param_3;
    if (param_2 != 1) {
      iVar3 = param_3 + 1;
    }
    if (iVar3 < *(int *)(lVar7 + 0x80)) {
      lVar8 = (long)iVar3;
      lVar4 = (long)iVar3 * 0x30 + 0x10;
      do {
        FUN_00fd12e0(*(undefined8 *)(*(long *)(lVar7 + 0x78) + lVar4));
        lVar8 = lVar8 + 1;
        lVar4 = lVar4 + 0x30;
      } while (lVar8 < *(int *)(lVar7 + 0x80));
    }
    *(int *)(lVar7 + 0x80) = iVar3;
    if (param_2 == 1) {
      if (iVar3 == 0) {
        puVar5 = (undefined *)**(undefined8 **)(lVar7 + 0x58);
        if (puVar5 != (undefined *)0x0) {
          if (puVar5 == &DAT_013f05b8) {
            iVar3 = FUN_00fcdd28(*(undefined8 **)(lVar7 + 0x58),0);
            *(undefined4 *)(lVar7 + 0x38) = 0;
            goto joined_r0x00fdb5ac;
          }
          *(undefined4 *)(lVar7 + 0x38) = 0;
        }
      }
    }
    else if ((*(long *)(lVar7 + 0x118) != 0) || (**(long **)(lVar7 + 0x50) != 0)) {
      if (iVar3 == 0) {
        lVar4 = 0;
      }
      else {
        lVar4 = *(long *)(lVar7 + 0x78) + (long)(iVar3 + -1) * 0x30;
      }
      iVar3 = FUN_00fd2270(lVar7,lVar4);
joined_r0x00fdb5ac:
      if (iVar3 != 0) goto LAB_00fdb5e0;
    }
  }
  if ((param_3 < 0) && ((*(ushort *)((long)plVar6 + 0x26) >> 3 & 1) != 0)) {
    *(undefined4 *)((long)plVar6 + 0x3c) = 0;
  }
  iVar3 = FUN_00fd3cd8(plVar6);
  uVar1 = *(uint *)(*(long *)(plVar6[3] + 0x50) + 0x1c);
  uVar1 = (uVar1 & 0xff00ff00) >> 8 | (uVar1 & 0xff00ff) << 8;
  *(uint *)((long)plVar6 + 0x3c) = uVar1 >> 0x10 | uVar1 << 0x10;
LAB_00fdb5e0:
  if ((*(char *)(param_1 + 0x11) != '\0') &&
     (iVar2 = *(int *)(param_1 + 0x14) + -1, *(int *)(param_1 + 0x14) = iVar2, iVar2 == 0)) {
    FUN_00fd3ca0(param_1);
  }
  return iVar3;
}

