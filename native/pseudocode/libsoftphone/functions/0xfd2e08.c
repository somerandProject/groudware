// rea decompile_all
// name: FUN_00fd2e08
// address: 0xfd2e08
// body: available
// range: 0xfd2e08-0xfd30ab inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00fd2e08(long param_1,ulong param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  short sVar7;
  long *plVar8;
  code *pcVar9;
  long *plVar10;
  long lVar11;
  long *plVar12;
  undefined4 local_34;
  
  lVar4 = (*DAT_0141bcc0)(*(undefined8 *)(*(long *)(param_1 + 0x110) + 0x40),param_2,0);
  if (lVar4 == 0) {
LAB_00fd2ef0:
    iVar3 = 0;
    lVar4 = *(long *)(param_1 + 0x70);
    goto joined_r0x00fd30a4;
  }
  plVar12 = *(long **)(lVar4 + 8);
  lVar5 = *(long *)(param_1 + 0x110);
  if (*plVar12 == 0) {
    plVar12 = (long *)FUN_00fd36f0(lVar5,param_2 & 0xffffffff,lVar4);
    if (plVar12 == (long *)0x0) goto LAB_00fd2ef0;
    sVar7 = *(short *)((long)plVar12 + 0x2e);
  }
  else {
    sVar7 = *(short *)((long)plVar12 + 0x2e);
    if (sVar7 == 0) {
      *(int *)(lVar5 + 0x18) = *(int *)(lVar5 + 0x18) + 1;
    }
    sVar7 = sVar7 + 1;
    *(short *)((long)plVar12 + 0x2e) = sVar7;
    if ((int)param_2 == 1) {
      *(long **)(lVar5 + 0x48) = plVar12;
    }
  }
  if (sVar7 == 1) {
    plVar8 = (long *)plVar12[6];
    if ((*(ushort *)((long)plVar12 + 0x2c) >> 1 & 1) != 0) {
      if ((long *)plVar8[2] == plVar12) {
        plVar10 = plVar12;
        do {
          plVar10 = (long *)plVar10[8];
          if (plVar10 == (long *)0x0) break;
        } while ((*(ushort *)((long)plVar10 + 0x2c) >> 2 & 1) != 0);
        plVar8[2] = (long)plVar10;
      }
      lVar4 = plVar12[7];
      lVar5 = plVar12[8];
      if (lVar4 == 0) {
        plVar8[1] = lVar5;
        if (lVar5 != 0) goto LAB_00fd2ff8;
        *plVar8 = 0;
        if ((char)plVar8[5] != '\0') {
          *(undefined1 *)((long)plVar8 + 0x29) = 2;
        }
      }
      else {
        *(long *)(lVar4 + 0x40) = lVar5;
        lVar5 = plVar12[8];
        if (lVar5 == 0) {
          *plVar8 = lVar4;
        }
        else {
LAB_00fd2ff8:
          *(long *)(lVar5 + 0x38) = lVar4;
        }
      }
      plVar12[7] = 0;
      plVar12[8] = 0;
    }
    lVar4 = plVar12[5];
    *(int *)(plVar8 + 3) = (int)plVar8[3] + -1;
    if ((int)lVar4 == 1) {
      plVar8[9] = 0;
    }
    (*DAT_0141bcc8)(plVar8[8],*plVar12,1);
    iVar3 = 0;
  }
  else {
    local_34 = 0;
    iVar3 = FUN_00fd33d4(*(undefined8 *)(param_1 + 0x118),(int)plVar12[5],&local_34);
    if ((iVar3 == 0) && (iVar3 = FUN_00fd3534(plVar12,local_34), iVar3 == 0)) {
      (**(code **)(param_1 + 0x100))(plVar12);
    }
    lVar4 = plVar12[4];
    if ((*(ushort *)((long)plVar12 + 0x2c) >> 6 & 1) == 0) {
      FUN_00fd378c(plVar12);
      iVar1 = *(int *)(lVar4 + 0x98);
    }
    else {
      plVar8 = *(long **)(lVar4 + 0x48);
      lVar5 = plVar12[5];
      iVar1 = *(int *)(lVar4 + 0xbc);
      lVar11 = *plVar8;
      lVar6 = plVar12[1];
      *(int *)(lVar4 + 0x98) = *(int *)(lVar4 + 0x98) + -1;
      pcVar9 = *(code **)(lVar11 + 0x90);
      plVar12[3] = *(long *)(lVar4 + 0xa8);
      *(long **)(lVar4 + 0xa8) = plVar12;
      (*pcVar9)(plVar8,(ulong)((int)lVar5 - 1) * (long)iVar1,lVar6);
      iVar1 = *(int *)(lVar4 + 0x98);
    }
    if ((iVar1 == 0) && (*(int *)(*(long *)(lVar4 + 0x110) + 0x18) == 0)) {
      cVar2 = *(char *)(lVar4 + 0x14);
      if (cVar2 != '\0') {
        if (cVar2 == '\x01') {
          if (*(char *)(lVar4 + 8) == '\0') {
            FUN_00fd1664(lVar4,0,0);
          }
        }
        else if (cVar2 != '\x06') {
          if (DAT_0146b9d0 != (code *)0x0) {
            (*DAT_0146b9d0)();
          }
          FUN_00fd14ec(lVar4);
          if (DAT_0146b9d8 != (code *)0x0) {
            (*DAT_0146b9d8)();
          }
        }
      }
      FUN_00fd0120(lVar4);
      lVar4 = *(long *)(param_1 + 0x70);
      goto joined_r0x00fd30a4;
    }
  }
  lVar4 = *(long *)(param_1 + 0x70);
joined_r0x00fd30a4:
  for (; lVar4 != 0; lVar4 = *(long *)(lVar4 + 0x40)) {
    *(undefined4 *)(lVar4 + 0x18) = 1;
  }
  return iVar3;
}

