// rea decompile_all
// name: FUN_00fe51f4
// address: 0xfe51f4
// body: available
// range: 0xfe51f4-0xfe57bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00fe5618) */

int FUN_00fe51f4(long param_1,long *param_2,long param_3,int param_4,int *param_5)

{
  undefined1 *puVar1;
  byte *pbVar2;
  uint uVar3;
  byte bVar4;
  char cVar5;
  bool bVar6;
  ushort uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  char *pcVar11;
  long lVar12;
  byte *pbVar13;
  long lVar14;
  char *pcVar15;
  code *pcVar16;
  ulong uVar17;
  code *pcVar18;
  int iVar19;
  int iVar20;
  long local_68;
  
  if (((*(char *)(param_1 + 0x6d) == '\x01') && ((*(byte *)(param_1 + 0x6c) >> 1 & 1) != 0)) &&
     (*(char *)(*(long *)(param_1 + 0xa0) + 2) != '\0')) {
    if (*(long *)(param_1 + 0x30) == param_3) {
      *param_5 = 0;
      return 0;
    }
    if (((*(byte *)(param_1 + 0x6c) >> 3 & 1) != 0) && (*(long *)(param_1 + 0x30) < param_3))
    goto LAB_00fe5670;
  }
  if (param_2 == (long *)0x0) {
    pcVar18 = (code *)0x0;
  }
  else {
    lVar14 = *param_2;
    if ((uint)*(ushort *)(lVar14 + 8) + (uint)*(ushort *)(lVar14 + 6) < 0xe) {
      bVar6 = **(char **)(lVar14 + 0x18) == '\0';
      uVar7 = *(ushort *)(param_2[2] + 8);
      param_2[3] = CONCAT44(-(uint)((int)((uint)bVar6 << 0x1f) < 0),
                            -(uint)((int)((uint)bVar6 << 0x1f) < 0)) & 0xfffffffefffffffe ^
                   0xffffffff00000001;
      if ((uVar7 >> 2 & 1) == 0) {
        if (((uVar7 & 0x19) != 0) || (*(long *)(lVar14 + 0x20) != 0)) goto LAB_00fe52dc;
        pcVar18 = (code *)&LAB_00fea7b4;
      }
      else {
        pcVar18 = (code *)&LAB_00fea68c;
      }
    }
    else {
LAB_00fe52dc:
      pcVar18 = FUN_00fea918;
    }
    *(undefined1 *)((long)param_2 + 0xb) = 0;
  }
  iVar8 = FUN_00fea08c(param_1);
  if (iVar8 != 0) {
    return iVar8;
  }
  if (*(char *)(param_1 + 0x6d) != '\0') {
LAB_00fe5330:
    iVar8 = 0;
    lVar14 = *(long *)(param_1 + (long)*(short *)(param_1 + 0x70) * 8 + 0xa0);
    iVar20 = *(ushort *)(lVar14 + 0x12) - 1;
    iVar19 = iVar20 >> (1U - param_4 & 0x1f);
    *(short *)(param_1 + (long)*(short *)(param_1 + 0x70) * 2 + 0x72) = (short)iVar19;
    if (pcVar18 != (code *)0x0) {
      do {
        puVar1 = (undefined1 *)(*(long *)(lVar14 + 0x60) + (long)iVar19 * 2);
        pbVar2 = (byte *)(*(long *)(lVar14 + 0x50) +
                          (ulong)(CONCAT11(*puVar1,puVar1[1]) & *(ushort *)(lVar14 + 0x14)) +
                         (ulong)*(byte *)(lVar14 + 7));
        pbVar13 = pbVar2 + 1;
        bVar4 = *pbVar2;
        uVar7 = (ushort)bVar4;
        if (*(byte *)(lVar14 + 8) < bVar4) {
          if ((-1 < (char)*pbVar13) &&
             (uVar7 = (bVar4 & 0x7f) * 0x80 + (ushort)*pbVar13, uVar7 <= *(ushort *)(lVar14 + 10)))
          {
            pbVar13 = pbVar2 + 2;
            goto LAB_00fe5560;
          }
          FUN_00fd60ac(lVar14,(long)pbVar2 - (ulong)*(byte *)(lVar14 + 7),(ulong *)(param_1 + 0x30))
          ;
          uVar17 = *(ulong *)(param_1 + 0x30);
          lVar12 = FUN_00fafe64((long)(int)uVar17);
          if (lVar12 == 0) {
            iVar10 = 7;
            goto LAB_00fe5768;
          }
          *(short *)(param_1 + (long)*(short *)(param_1 + 0x70) * 2 + 0x72) = (short)iVar19;
          iVar10 = FUN_00fd64a0(param_1,0,uVar17 & 0xffffffff,lVar12,2);
          if (iVar10 != 0) {
            if (DAT_0141bbd8 == 0) {
              pcVar18 = DAT_0141bc08;
            }
            else {
              if (DAT_0146b5c8 != 0) {
                (*DAT_0141bc60)();
              }
              iVar8 = (*DAT_0141bc18)(lVar12);
              DAT_0146b520 = DAT_0146b520 - iVar8;
              DAT_0146b568 = DAT_0146b568 + -1;
              (*DAT_0141bc08)(lVar12);
              if (DAT_0146b5c8 == 0) goto LAB_00fe5768;
              lVar12 = DAT_0146b5c8;
              pcVar18 = DAT_0141bc70;
            }
            (*pcVar18)(lVar12);
            goto LAB_00fe5768;
          }
          iVar9 = (*pcVar18)(uVar17 & 0xffffffff,lVar12,param_2);
          if (DAT_0141bbd8 == 0) {
            pcVar16 = DAT_0141bc08;
LAB_00fe5550:
            (*pcVar16)(lVar12);
          }
          else {
            if (DAT_0146b5c8 != 0) {
              (*DAT_0141bc60)();
            }
            iVar10 = (*DAT_0141bc18)(lVar12);
            DAT_0146b520 = DAT_0146b520 - iVar10;
            DAT_0146b568 = DAT_0146b568 + -1;
            (*DAT_0141bc08)(lVar12);
            if (DAT_0146b5c8 != 0) {
              lVar12 = DAT_0146b5c8;
              pcVar16 = DAT_0141bc70;
              goto LAB_00fe5550;
            }
          }
          if (iVar9 < 0) goto LAB_00fe53f4;
LAB_00fe5570:
          if (iVar9 == 0) {
            iVar10 = 0;
            if (*(char *)((long)param_2 + 0xb) != '\0') {
              iVar10 = 0xb;
            }
            *(short *)(param_1 + (long)*(short *)(param_1 + 0x70) * 2 + 0x72) = (short)iVar19;
            *param_5 = 0;
            goto LAB_00fe5768;
          }
          iVar20 = iVar19 + -1;
          if (iVar20 < iVar8) goto LAB_00fe5580;
        }
        else {
LAB_00fe5560:
          iVar9 = (*pcVar18)(uVar7,pbVar13,param_2);
          if (-1 < iVar9) goto LAB_00fe5570;
LAB_00fe53f4:
          iVar8 = iVar19 + 1;
          if (iVar20 < iVar8) goto LAB_00fe5580;
        }
        iVar19 = iVar20 + iVar8 >> 1;
      } while( true );
    }
    do {
      puVar1 = (undefined1 *)(*(long *)(lVar14 + 0x60) + (long)iVar19 * 2);
      pcVar11 = (char *)(*(long *)(lVar14 + 0x50) +
                         (ulong)(CONCAT11(*puVar1,puVar1[1]) & *(ushort *)(lVar14 + 0x14)) +
                        (ulong)*(byte *)(lVar14 + 7));
      if (*(char *)(lVar14 + 3) != '\0') {
        while (pcVar15 = pcVar11 + 1, *pcVar11 < '\0') {
          pcVar11 = pcVar15;
          if (*(char **)(lVar14 + 0x58) <= pcVar15) {
            FUN_00fb2bac(0xb,"database corruption at line %d of [%.10s]",0xe25e,
                         "2ef4f3a5b1d1d0c4338f8243d40a2452cc1f7fe4");
            iVar8 = 1;
            goto LAB_00fe5730;
          }
        }
        pcVar11 = pcVar11 + 1;
      }
      FUN_00fd62f8(pcVar11,&local_68);
      if (local_68 < param_3) {
        iVar8 = iVar19 + 1;
        if (iVar20 <= iVar19) goto LAB_00fe561c;
      }
      else {
        if (local_68 <= param_3) {
          *(long *)(param_1 + 0x30) = local_68;
          cVar5 = *(char *)(lVar14 + 5);
          *(byte *)(param_1 + 0x6c) = *(byte *)(param_1 + 0x6c) | 2;
          *(short *)(param_1 + (long)*(short *)(param_1 + 0x70) * 2 + 0x72) = (short)iVar19;
          if (cVar5 == '\0') {
            iVar8 = iVar19;
            goto LAB_00fe5588;
          }
          iVar8 = 9;
          *param_5 = 0;
LAB_00fe5730:
          iVar10 = 0;
          if ((iVar8 != 9) && (iVar8 != 2)) {
            return 0xb;
          }
          goto LAB_00fe5768;
        }
        if (iVar19 <= iVar8) {
          iVar9 = 1;
          goto LAB_00fe5580;
        }
        iVar20 = iVar19 + -1;
      }
      iVar19 = iVar20 + iVar8 >> 1;
    } while( true );
  }
LAB_00fe5670:
  *param_5 = -1;
  return 0;
LAB_00fe561c:
  iVar9 = -1;
LAB_00fe5580:
  if (*(char *)(lVar14 + 5) != '\0') {
    iVar10 = 0;
    *(short *)(param_1 + (long)*(short *)(param_1 + 0x70) * 2 + 0x72) = (short)iVar19;
    *param_5 = iVar9;
    goto LAB_00fe5768;
  }
LAB_00fe5588:
  if (iVar8 < (int)(uint)*(ushort *)(lVar14 + 0x12)) {
    puVar1 = (undefined1 *)(*(long *)(lVar14 + 0x60) + (long)iVar8 * 2);
    uVar17 = (ulong)(CONCAT11(*puVar1,puVar1[1]) & *(ushort *)(lVar14 + 0x14));
  }
  else {
    uVar17 = (ulong)*(byte *)(lVar14 + 6) + 8;
  }
  uVar3 = *(uint *)(*(long *)(lVar14 + 0x50) + uVar17);
  uVar3 = (uVar3 & 0xff00ff00) >> 8 | (uVar3 & 0xff00ff) << 8;
  *(short *)(param_1 + (long)*(short *)(param_1 + 0x70) * 2 + 0x72) = (short)iVar8;
  iVar10 = FUN_00fea2b4(param_1,uVar3 >> 0x10 | uVar3 << 0x10);
  if (iVar10 != 0) {
LAB_00fe5768:
    *(undefined2 *)(param_1 + 0x48) = 0;
    *(byte *)(param_1 + 0x6c) = *(byte *)(param_1 + 0x6c) & 0xf9;
    return iVar10;
  }
  goto LAB_00fe5330;
}

