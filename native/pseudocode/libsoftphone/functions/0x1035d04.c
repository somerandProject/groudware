// rea decompile_all
// name: FUN_01035d04
// address: 0x1035d04
// body: available
// range: 0x1035d04-0x1035fff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1035e6c to 0xfb8048 FUN_00fb8048 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Ghidra Listing reports a terminal call at 0x1035ef8 to 0xfdcfdc FUN_00fdcfdc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01035d04(long *param_1,int param_2,long *param_3)

{
  byte bVar1;
  ushort uVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  byte *pbVar6;
  char *pcVar7;
  uint uVar8;
  uint uVar9;
  byte *pbVar10;
  byte bVar11;
  int iVar12;
  long lVar13;
  int *piVar14;
  long lVar15;
  
  lVar4 = *param_3;
  lVar15 = *(long *)(*param_1 + 0x28);
  if (lVar4 == 0) {
LAB_01035d80:
    lVar13 = 0;
    lVar4 = param_3[1];
    if (lVar4 != 0) goto LAB_01035d8c;
LAB_01035dc4:
    lVar4 = 0;
  }
  else {
    if ((((*(ushort *)(lVar4 + 8) ^ 0xffff) & 0x202) == 0) && (*(char *)(lVar4 + 10) == '\x01')) {
      lVar13 = *(long *)(lVar4 + 0x10);
      lVar4 = param_3[1];
    }
    else {
      if ((*(ushort *)(lVar4 + 8) & 1) != 0) goto LAB_01035d80;
      lVar13 = FUN_00fdc388(lVar4,1);
      lVar4 = param_3[1];
    }
    if (lVar4 == 0) goto LAB_01035dc4;
LAB_01035d8c:
    if ((((*(ushort *)(lVar4 + 8) ^ 0xffff) & 0x202) == 0) && (*(char *)(lVar4 + 10) == '\x01')) {
      lVar4 = *(long *)(lVar4 + 0x10);
    }
    else {
      if ((*(ushort *)(lVar4 + 8) & 1) != 0) goto LAB_01035dc4;
      lVar4 = FUN_00fdc388(lVar4,1);
    }
  }
  piVar14 = (int *)*param_3;
  uVar2 = *(ushort *)(piVar14 + 2);
  if ((uVar2 >> 4 & 1) == 0) {
    if ((((uVar2 ^ 0xffff) & 0x202) == 0) && (*(char *)((long)piVar14 + 10) == '\x01')) {
      lVar5 = *(long *)(piVar14 + 4);
joined_r0x01035e08:
      if (lVar5 != 0) {
        uVar2 = *(ushort *)(piVar14 + 2);
        goto LAB_01035e10;
      }
    }
    else if ((uVar2 & 1) == 0) {
      lVar5 = FUN_00fdc388(piVar14,1);
      goto joined_r0x01035e08;
    }
    iVar3 = 0;
  }
  else {
LAB_01035e10:
    iVar3 = piVar14[3];
    if ((uVar2 >> 0xe & 1) != 0) {
      iVar3 = *piVar14 + iVar3;
    }
  }
  if (*(int *)(lVar15 + 0x88) < iVar3) {
    lVar4 = *param_1;
    pcVar7 = "LIKE or GLOB pattern too complex";
  }
  else {
    if (param_2 != 3) {
      uVar8 = 0;
LAB_01035eac:
      if ((lVar4 != 0) && (lVar13 != 0)) {
        iVar3 = FUN_00fbdadc(lVar13,lVar4,*(undefined8 *)(param_1[1] + 8),uVar8);
        param_1 = (long *)*param_1;
        if ((*(ushort *)(param_1 + 1) & 0x2460) != 0) {
          FUN_00fdcfdc();
          return;
        }
        *param_1 = (long)iVar3;
        *(undefined2 *)(param_1 + 1) = 4;
      }
      return;
    }
    lVar15 = param_3[2];
    if (lVar15 == 0) {
      return;
    }
    if ((((*(ushort *)(lVar15 + 8) ^ 0xffff) & 0x202) == 0) && (*(char *)(lVar15 + 10) == '\x01')) {
      pbVar6 = *(byte **)(lVar15 + 0x10);
    }
    else {
      if ((*(ushort *)(lVar15 + 8) & 1) != 0) {
        return;
      }
      pbVar6 = (byte *)FUN_00fdc388(lVar15,1);
    }
    if (pbVar6 == (byte *)0x0) {
      return;
    }
    bVar1 = *pbVar6;
    uVar8 = (uint)bVar1;
    if ((bVar1 != 0) && (pbVar6 != (byte *)0xffffffffffffffff)) {
      pbVar10 = pbVar6;
      iVar3 = 0;
      bVar11 = bVar1;
      do {
        iVar12 = iVar3;
        if (bVar11 < 0xc0) {
          pbVar10 = pbVar10 + 1;
          bVar11 = *pbVar10;
        }
        else {
          do {
            pbVar10 = pbVar10 + 1;
            bVar11 = *pbVar10;
          } while ((bVar11 & 0xc0) == 0x80);
        }
      } while ((bVar11 != 0) && (iVar3 = iVar12 + 1, pbVar10 != (byte *)0xffffffffffffffff));
      if (iVar12 == 0) {
        if (0xbf < bVar1) {
          uVar8 = (uint)pbVar6[1];
          uVar9 = (uint)(byte)(&DAT_002ff16b)[bVar1 - 0xc0];
          if ((pbVar6[1] & 0xc0) == 0x80) {
            pbVar6 = pbVar6 + 2;
            do {
              uVar9 = uVar8 & 0x3f | uVar9 << 6;
              uVar8 = (uint)*pbVar6;
              pbVar6 = pbVar6 + 1;
            } while ((uVar8 & 0xc0) == 0x80);
          }
          uVar8 = 0xfffd;
          if ((uVar9 >> 0xb != 0x1b && 0x7f < uVar9) && uVar9 >> 1 != 0x7fff) {
            uVar8 = uVar9;
          }
        }
        goto LAB_01035eac;
      }
    }
    lVar4 = *param_1;
    pcVar7 = "ESCAPE expression must be a single character";
  }
  *(undefined4 *)((long)param_1 + 0x24) = 1;
  *(undefined1 *)((long)param_1 + 0x29) = 1;
  FUN_00fb8048(lVar4,pcVar7,0xffffffff,1,0xffffffffffffffff);
  return;
}

