// rea decompile_all
// name: FUN_00fcc388
// address: 0xfcc388
// body: available
// range: 0xfcc388-0xfcc5cf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00fcc388(long param_1,uint *param_2,uint param_3)

{
  long lVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  int *piVar10;
  ulong uVar11;
  long *plVar12;
  long local_38;
  
  uVar2 = *param_2;
  uVar11 = (ulong)uVar2;
  if ((((*(char *)(param_1 + 0x13) == '\0') || (*(int *)(param_1 + 0x1c) == 0)) &&
      (*(int *)(*(long *)(param_1 + 0x110) + 0x18) == 0 && uVar2 != 0)) &&
     (uVar2 != *(uint *)(param_1 + 0xbc))) {
    local_38 = 0;
    if (*(char *)(param_1 + 0x14) == '\0') {
LAB_00fcc414:
      lVar8 = FUN_00fcfcb8(uVar2);
      if (lVar8 != 0) {
        lVar9 = *(long *)(param_1 + 0x70);
        *(int *)(param_1 + 0x84) = *(int *)(param_1 + 0x84) + 1;
        for (; lVar9 != 0; lVar9 = *(long *)(lVar9 + 0x40)) {
          *(undefined4 *)(lVar9 + 0x18) = 1;
        }
        plVar12 = *(long **)(param_1 + 0x110);
        if (plVar12[8] != 0) {
          lVar9 = *plVar12;
          while (lVar9 != 0) {
            piVar10 = (int *)(lVar9 + 0x28);
            lVar9 = *(long *)(lVar9 + 0x38);
            if (*piVar10 != 0) {
              FUN_00fcd8f4();
            }
          }
          if (plVar12[9] == 0) {
            uVar6 = 1;
          }
          else {
            memset(*(void **)(plVar12[9] + 8),0,(long)(int)plVar12[4]);
            uVar6 = 2;
          }
          (*DAT_0141bcd8)(plVar12[8],uVar6);
          plVar12 = *(long **)(param_1 + 0x110);
        }
        if ((int)plVar12[4] != 0) {
          lVar9 = (*DAT_0141bca8)(uVar2,*(int *)((long)plVar12 + 0x24) + 0x48,(char)plVar12[5]);
          if (lVar9 == 0) goto LAB_00fcc5b8;
          uVar3 = *(uint *)((long)plVar12 + 0x1c);
          uVar7 = (ulong)uVar3;
          if ((int)uVar3 < 0) {
            lVar1 = (long)*(int *)((long)plVar12 + 0x24) + (long)(int)plVar12[4];
            uVar7 = 0;
            if (lVar1 != 0) {
              uVar7 = ((long)(int)uVar3 * -0x400) / lVar1;
            }
          }
          (*DAT_0141bcb0)(lVar9,uVar7);
          if (plVar12[8] != 0) {
            (*DAT_0141bce0)();
          }
          plVar12[8] = lVar9;
          plVar12[9] = 0;
          *(uint *)(plVar12 + 4) = uVar2;
        }
        FUN_00fcf804(*(undefined8 *)(param_1 + 0x108));
        *(long *)(param_1 + 0x108) = lVar8;
        *(uint *)(param_1 + 0xbc) = uVar2;
        uVar4 = 0;
        if (uVar11 != 0) {
          uVar4 = (undefined4)((long)(uVar11 + local_38 + -1) / (long)uVar11);
        }
        *(undefined4 *)(param_1 + 0x1c) = uVar4;
        goto LAB_00fcc548;
      }
LAB_00fcc5b8:
      iVar5 = 7;
    }
    else {
      lVar8 = **(long **)(param_1 + 0x48);
      if ((lVar8 == 0) ||
         (iVar5 = (**(code **)(lVar8 + 0x30))(*(long **)(param_1 + 0x48),&local_38), iVar5 == 0))
      goto LAB_00fcc414;
      lVar8 = 0;
    }
    FUN_00fcf804(lVar8);
    *param_2 = *(uint *)(param_1 + 0xbc);
  }
  else {
LAB_00fcc548:
    *param_2 = *(uint *)(param_1 + 0xbc);
    if ((int)param_3 < 0) {
      param_3 = (uint)*(ushort *)(param_1 + 0xb2);
    }
    *(short *)(param_1 + 0xb2) = (short)param_3;
    piVar10 = (int *)**(undefined8 **)(param_1 + 0x48);
    if ((piVar10 != (int *)0x0) && (2 < *piVar10)) {
      local_38 = *(long *)(param_1 + 0xa0);
      *(bool *)(param_1 + 0x1a) = 0 < local_38;
      (**(code **)(piVar10 + 0x14))(*(undefined8 **)(param_1 + 0x48),0x12,&local_38);
    }
    iVar5 = 0;
  }
  return iVar5;
}

