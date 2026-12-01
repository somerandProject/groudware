// rea decompile_all
// name: FUN_01039a8c
// address: 0x1039a8c
// body: available
// range: 0x1039a8c-0x1039f2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1039d88 to 0xfb8048 FUN_00fb8048 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01039a8c(long *param_1,int param_2,long *param_3)

{
  uint uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  undefined8 *puVar5;
  long lVar6;
  code *pcVar7;
  byte *pbVar8;
  byte bVar9;
  byte *pbVar10;
  byte *pbVar11;
  void *__s1;
  undefined8 *puVar12;
  byte *pbVar13;
  int *piVar14;
  ulong uVar15;
  ulong uVar16;
  
  lVar6 = *param_3;
  uVar2 = *(ushort *)(lVar6 + 8);
  if ((0xaaaaaaaaUL >> (uVar2 & 0x1f) & 1) != 0) {
    return;
  }
  if ((((uVar2 ^ 0xffffffff) & 0x202) == 0) && (*(char *)(lVar6 + 10) == '\x01')) {
    __s1 = *(void **)(lVar6 + 0x10);
  }
  else {
    if ((uVar2 & 1) != 0) {
      return;
    }
    __s1 = (void *)FUN_00fdc388(lVar6,1);
  }
  if (__s1 == (void *)0x0) {
    return;
  }
  piVar14 = (int *)*param_3;
  uVar2 = *(ushort *)(piVar14 + 2);
  if ((uVar2 >> 4 & 1) == 0) {
    if ((((uVar2 ^ 0xffff) & 0x202) != 0) || (*(char *)((long)piVar14 + 10) != '\x01')) {
      if ((uVar2 & 1) == 0) {
        lVar6 = FUN_00fdc388(piVar14,1);
        goto LAB_01039b48;
      }
      iVar4 = 0;
      goto joined_r0x01039b74;
    }
    lVar6 = *(long *)(piVar14 + 4);
LAB_01039b48:
    if (lVar6 != 0) {
      uVar2 = *(ushort *)(piVar14 + 2);
      goto LAB_01039b50;
    }
    iVar4 = 0;
    if (param_2 == 1) goto LAB_01039b78;
LAB_01039d98:
    lVar6 = param_3[1];
    if (lVar6 == 0) {
      return;
    }
    if ((((*(ushort *)(lVar6 + 8) ^ 0xffff) & 0x202) == 0) && (*(char *)(lVar6 + 10) == '\x01')) {
      pbVar13 = *(byte **)(lVar6 + 0x10);
    }
    else {
      if ((*(ushort *)(lVar6 + 8) & 1) != 0) {
        return;
      }
      pbVar13 = (byte *)FUN_00fdc388(lVar6,1);
    }
    if (pbVar13 == (byte *)0x0) {
      return;
    }
    bVar9 = *pbVar13;
    if (bVar9 != 0) {
      uVar15 = 0;
      pbVar8 = pbVar13;
      do {
        if (bVar9 < 0xc0) {
          pbVar8 = pbVar8 + 1;
          bVar9 = *pbVar8;
        }
        else {
          do {
            pbVar8 = pbVar8 + 1;
            bVar9 = *pbVar8;
          } while ((bVar9 & 0xc0) == 0x80);
        }
        uVar15 = (ulong)((int)uVar15 + 1);
      } while (bVar9 != 0);
      lVar6 = *param_1;
      if ((long)*(int *)(*(long *)(lVar6 + 0x28) + 0x68) < (long)(uVar15 * 9)) {
        *(undefined4 *)((long)param_1 + 0x24) = 0x12;
        *(undefined1 *)((long)param_1 + 0x29) = 1;
        goto LAB_01039d6c;
      }
      puVar5 = (undefined8 *)FUN_00fafe64(uVar15 * 9);
      if (puVar5 == (undefined8 *)0x0) {
        lVar6 = *param_1;
        if ((*(ushort *)(lVar6 + 8) & 0x2460) == 0) {
          *(undefined2 *)(lVar6 + 8) = 1;
        }
        else {
          FUN_00fdb73c();
          lVar6 = *param_1;
        }
        lVar6 = *(long *)(lVar6 + 0x28);
        *(undefined4 *)((long)param_1 + 0x24) = 7;
        *(undefined1 *)((long)param_1 + 0x29) = 1;
        *(undefined1 *)(lVar6 + 0x51) = 1;
        return;
      }
      if (*pbVar13 != 0) {
        uVar16 = 0;
        pbVar8 = (byte *)(puVar5 + uVar15);
        pbVar10 = pbVar13;
        do {
          puVar5[uVar16] = pbVar10;
          pbVar11 = pbVar10 + 1;
          if (0xbf < *pbVar10) {
            pbVar11 = pbVar10;
            do {
              pbVar11 = pbVar11 + 1;
            } while ((*pbVar11 & 0xc0) == 0x80);
          }
          pbVar8[uVar16] = (char)pbVar11 - (char)pbVar10;
          uVar16 = uVar16 + 1;
          pbVar10 = pbVar11;
        } while (*pbVar11 != 0);
        if ((int)uVar16 != 0) goto LAB_01039b90;
      }
    }
  }
  else {
LAB_01039b50:
    iVar4 = piVar14[3];
    if ((uVar2 >> 0xe & 1) != 0) {
      iVar4 = *piVar14 + iVar4;
    }
joined_r0x01039b74:
    if (param_2 != 1) goto LAB_01039d98;
LAB_01039b78:
    pbVar13 = (byte *)0x0;
    uVar16 = 1;
    pbVar8 = &DAT_00301816;
    puVar5 = (undefined8 *)&UNK_013f1840;
LAB_01039b90:
    uVar1 = *(uint *)(param_1[1] + 8);
    if (((uVar1 & 1) == 0) || (iVar4 < 1)) {
LAB_01039c20:
      if ((((uVar1 >> 1 & 1) != 0) && (0 < iVar4)) && ((int)uVar16 != 0)) {
LAB_01039c3c:
        uVar15 = uVar16 & 0xffffffff;
        pbVar10 = pbVar8;
        puVar12 = puVar5;
        do {
          bVar9 = *pbVar10;
          if ((int)(uint)bVar9 <= iVar4) {
            lVar6 = (long)iVar4 - (ulong)bVar9;
            iVar3 = memcmp((void *)((long)__s1 + lVar6),(void *)*puVar12,(ulong)bVar9);
            if (iVar3 == 0) goto code_r0x01039c80;
          }
          puVar12 = puVar12 + 1;
          pbVar10 = pbVar10 + 1;
          uVar15 = uVar15 - 1;
          if (uVar15 == 0) break;
        } while( true );
      }
    }
    else {
      do {
        puVar12 = puVar5;
        pbVar10 = pbVar8;
        uVar15 = uVar16 & 0xffffffff;
        while( true ) {
          bVar9 = *pbVar10;
          if (((int)(uint)bVar9 <= iVar4) &&
             (iVar3 = memcmp(__s1,(void *)*puVar12,(ulong)bVar9), iVar3 == 0)) break;
          puVar12 = puVar12 + 1;
          pbVar10 = pbVar10 + 1;
          uVar15 = uVar15 - 1;
          if (uVar15 == 0) goto LAB_01039c20;
        }
        __s1 = (void *)((long)__s1 + (ulong)bVar9);
        iVar4 = iVar4 - (uint)bVar9;
      } while (0 < iVar4);
    }
LAB_01039c98:
    if (pbVar13 != (byte *)0x0) {
      if (DAT_0141bbd8 == 0) {
        pcVar7 = DAT_0141bc08;
      }
      else {
        if (DAT_0146b5c8 != (undefined8 *)0x0) {
          (*DAT_0141bc60)();
        }
        iVar3 = (*DAT_0141bc18)(puVar5);
        DAT_0146b520 = DAT_0146b520 - iVar3;
        DAT_0146b568 = DAT_0146b568 + -1;
        (*DAT_0141bc08)(puVar5);
        if (DAT_0146b5c8 == (undefined8 *)0x0) goto LAB_01039d24;
        puVar5 = DAT_0146b5c8;
        pcVar7 = DAT_0141bc70;
      }
      (*pcVar7)(puVar5);
    }
  }
LAB_01039d24:
  iVar4 = FUN_00fb8048(*param_1,__s1,iVar4,1,0xffffffffffffffff);
  if (iVar4 != 0x12) {
    return;
  }
  lVar6 = *param_1;
  *(undefined4 *)((long)param_1 + 0x24) = 0x12;
  *(undefined1 *)((long)param_1 + 0x29) = 1;
LAB_01039d6c:
  FUN_00fb8048(lVar6,"string or blob too big",0xffffffff,1,0);
  return;
code_r0x01039c80:
  iVar4 = (int)lVar6;
  if (iVar4 < 1) goto LAB_01039c98;
  goto LAB_01039c3c;
}

