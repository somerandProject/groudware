// rea decompile_all
// name: FUN_00ffe364
// address: 0xffe364
// body: available
// range: 0xffe364-0xffe5ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_00ffe364(long param_1,undefined4 *param_2,long *param_3,long *param_4)

{
  int iVar1;
  long *plVar2;
  long *plVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  byte bVar7;
  int *piVar8;
  long *plVar9;
  ulong uVar10;
  byte bVar11;
  byte *pbVar12;
  void *__src;
  ulong uVar13;
  
  if (param_2 == (undefined4 *)0x0) {
    param_2 = (undefined4 *)FUN_00fb9b4c(param_1,0x78);
    if (param_2 == (undefined4 *)0x0) {
      return (int *)0x0;
    }
    param_2[1] = 1;
  }
  piVar6 = (int *)FUN_01020d18(param_1,param_2,1,*param_2);
  if (*(char *)(param_1 + 0x51) != '\0') {
    FUN_00ff1a08(param_1,piVar6);
    return (int *)0x0;
  }
  iVar5 = *piVar6;
  if (param_4 == (long *)0x0) {
    plVar9 = (long *)0x0;
  }
  else {
    plVar9 = (long *)0x0;
    if (*param_4 != 0) {
      plVar9 = param_4;
    }
  }
  plVar2 = param_3;
  if (plVar9 != (long *)0x0) {
    plVar2 = plVar9;
  }
  plVar3 = (long *)0x0;
  if (plVar9 != (long *)0x0) {
    plVar3 = param_3;
  }
  if ((plVar2 == (long *)0x0) || (__src = (void *)*plVar2, __src == (void *)0x0)) {
    pbVar12 = (byte *)0x0;
  }
  else {
    uVar13 = (ulong)*(uint *)(plVar2 + 1);
    if (*(char *)(param_1 + 0x152) == '\0') {
LAB_00ffe48c:
      pbVar12 = (byte *)FUN_00fafe64(uVar13 + 1);
      if (pbVar12 == (byte *)0x0) {
        *(undefined1 *)(param_1 + 0x51) = 1;
        goto LAB_00ffe534;
      }
    }
    else {
      if ((uint)*(ushort *)(param_1 + 0x150) <= *(uint *)(plVar2 + 1)) {
        piVar8 = (int *)(param_1 + 0x160);
LAB_00ffe480:
        *piVar8 = *piVar8 + 1;
        goto LAB_00ffe48c;
      }
      pbVar12 = *(byte **)(param_1 + 0x168);
      if (pbVar12 == (byte *)0x0) {
        piVar8 = (int *)(param_1 + 0x164);
        goto LAB_00ffe480;
      }
      iVar4 = *(int *)(param_1 + 0x154);
      iVar1 = iVar4 + 1;
      *(undefined8 *)(param_1 + 0x168) = *(undefined8 *)pbVar12;
      *(int *)(param_1 + 0x154) = iVar1;
      *(int *)(param_1 + 0x15c) = *(int *)(param_1 + 0x15c) + 1;
      if (*(int *)(param_1 + 0x158) <= iVar4) {
        *(int *)(param_1 + 0x158) = iVar1;
      }
    }
    memcpy(pbVar12,__src,uVar13);
    pbVar12[uVar13] = 0;
    bVar7 = *pbVar12;
    if (bVar7 < 0x5b) {
      if ((bVar7 == 0x22) || (bVar7 == 0x27)) goto LAB_00ffe4f4;
    }
    else {
      if (bVar7 == 0x5b) {
        bVar7 = 0x5d;
LAB_00ffe4f4:
        uVar13 = 0;
        uVar10 = 1;
        do {
          bVar11 = pbVar12[(int)uVar10];
          if (pbVar12[(int)uVar10] == bVar7) {
            uVar10 = (long)(int)uVar10 + 1;
            bVar11 = bVar7;
            if (pbVar12[uVar10] != bVar7) goto code_r0x00ffe530;
          }
          pbVar12[uVar13] = bVar11;
          uVar13 = uVar13 + 1;
          uVar10 = (ulong)((int)uVar10 + 1);
        } while( true );
      }
      if (bVar7 == 0x60) goto LAB_00ffe4f4;
    }
  }
LAB_00ffe534:
  *(byte **)(piVar6 + ((long)iVar5 + -1) * 0x1c + 6) = pbVar12;
  if (plVar3 == (long *)0x0) {
    pbVar12 = (byte *)0x0;
  }
  else {
    pbVar12 = (byte *)FUN_00ff4524(param_1,*plVar3,(int)plVar3[1]);
    if (pbVar12 != (byte *)0x0) {
      bVar7 = *pbVar12;
      if (bVar7 < 0x5b) {
        if ((bVar7 != 0x22) && (bVar7 != 0x27)) goto LAB_00ffe5d8;
      }
      else if (bVar7 == 0x5b) {
        bVar7 = 0x5d;
      }
      else if (bVar7 != 0x60) goto LAB_00ffe5d8;
      uVar13 = 0;
      uVar10 = 1;
      do {
        bVar11 = pbVar12[(int)uVar10];
        if (pbVar12[(int)uVar10] == bVar7) {
          uVar10 = (long)(int)uVar10 + 1;
          bVar11 = bVar7;
          if (pbVar12[uVar10] != bVar7) goto code_r0x00ffe5d4;
        }
        pbVar12[uVar13] = bVar11;
        uVar13 = uVar13 + 1;
        uVar10 = (ulong)((int)uVar10 + 1);
      } while( true );
    }
  }
LAB_00ffe5d8:
  *(byte **)(piVar6 + ((long)iVar5 + -1) * 0x1c + 4) = pbVar12;
  return piVar6;
code_r0x00ffe530:
  pbVar12[uVar13 & 0xffffffff] = 0;
  goto LAB_00ffe534;
code_r0x00ffe5d4:
  pbVar12[uVar13 & 0xffffffff] = 0;
  goto LAB_00ffe5d8;
}

