// rea decompile_all
// name: FUN_00fc06b4
// address: 0xfc06b4
// body: available
// range: 0xfc06b4-0xfc0c2b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00fc06b4(long *param_1,long param_2,long *param_3)

{
  uint uVar1;
  undefined1 uVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint *puVar7;
  char *pcVar8;
  uint uVar9;
  code *pcVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  undefined8 uVar14;
  long *plVar15;
  int *piVar16;
  ulong uVar17;
  long lVar18;
  int iVar19;
  int iVar20;
  int local_64;
  
  lVar13 = *param_1;
  iVar6 = *(int *)(lVar13 + 0x6c);
  if (*(int *)(lVar13 + 0xa4) == 0) {
    *(undefined4 *)(lVar13 + 0x148) = 0;
  }
  *(undefined4 *)(param_1 + 3) = 0;
  param_1[0x43] = param_2;
  puVar7 = (uint *)FUN_00fafe64(0xc90);
  if (puVar7 == (uint *)0x0) {
    *(undefined1 *)(lVar13 + 0x51) = 1;
    return 7;
  }
  lVar11 = *(long *)(lVar13 + 0x170);
  uVar2 = *(undefined1 *)(lVar13 + 0x152);
  *puVar7 = 0xffffffff;
  if (lVar11 != 0) {
    *(undefined1 *)(lVar13 + 0x152) = 1;
  }
  if (*(char *)(lVar13 + 0x51) == '\0') {
    iVar19 = 0;
    iVar20 = -1;
    do {
      pcVar8 = (char *)(param_2 + iVar19);
      if (*pcVar8 == '\0') break;
      param_1[0x49] = (long)pcVar8;
      iVar5 = FUN_00ff3cd8(pcVar8,&local_64);
      iVar19 = iVar5 + iVar19;
      *(int *)(param_1 + 0x4a) = iVar5;
      if (iVar6 < iVar19) {
        *(undefined4 *)(param_1 + 3) = 0x12;
        break;
      }
      if (local_64 == 1) {
        param_1[0x43] = param_2 + iVar19;
LAB_00fc07f8:
        FUN_00ff5460(puVar7,local_64,param_1[0x49],param_1[0x4a],param_1);
        iVar20 = local_64;
        if ((int)param_1[3] != 0) break;
      }
      else {
        if (local_64 != 0x97) {
          if (local_64 != 0x96) goto LAB_00fc07f8;
          FUN_00fbc9d8(param_1,"unrecognized token: \"%T\"",param_1 + 0x49);
          break;
        }
        if (*(int *)(lVar13 + 0x148) != 0) {
          FUN_00fbc9d8(param_1,"interrupt");
          *(undefined4 *)(param_1 + 3) = 9;
          break;
        }
      }
    } while (*(char *)(lVar13 + 0x51) == '\0');
  }
  else {
    iVar19 = 0;
    iVar20 = -1;
  }
  if (((*(char *)(param_2 + iVar19) == '\0') && ((int)param_1[3] == 0)) &&
     (*(char *)(lVar13 + 0x51) == '\0')) {
    if (iVar20 != 1) {
      FUN_00ff5460(puVar7,1,param_1[0x49],param_1[0x4a],param_1);
      param_1[0x43] = param_2 + iVar19;
      if (((int)param_1[3] != 0) || (*(char *)(lVar13 + 0x51) != '\0')) goto LAB_00fc0888;
    }
    FUN_00ff5460(puVar7,0,param_1[0x49],param_1[0x4a],param_1);
  }
LAB_00fc0888:
  uVar9 = *puVar7;
  if (-1 < (int)uVar9) {
    do {
      FUN_00ff752c(puVar7,*(undefined1 *)((long)puVar7 + (ulong)uVar9 * 0x20 + 0x12),
                   puVar7 + (ulong)uVar9 * 8 + 6);
      uVar1 = *puVar7;
      uVar9 = uVar1 - 1;
      *puVar7 = uVar9;
    } while (0 < (int)uVar1);
  }
  if (DAT_0141bbd8 == 0) {
    pcVar10 = DAT_0141bc08;
LAB_00fc0940:
    (*pcVar10)(puVar7);
  }
  else {
    if (DAT_0146b5c8 != (uint *)0x0) {
      (*DAT_0141bc60)();
    }
    iVar6 = (*DAT_0141bc18)(puVar7);
    DAT_0146b520 = DAT_0146b520 - iVar6;
    DAT_0146b568 = DAT_0146b568 + -1;
    (*DAT_0141bc08)(puVar7);
    if (DAT_0146b5c8 != (uint *)0x0) {
      puVar7 = DAT_0146b5c8;
      pcVar10 = DAT_0141bc70;
      goto LAB_00fc0940;
    }
  }
  *(undefined1 *)(lVar13 + 0x152) = uVar2;
  if (*(char *)(lVar13 + 0x51) == '\0') {
    uVar9 = *(uint *)(param_1 + 3);
    if (((uVar9 != 0) && (uVar9 != 0x65)) && (param_1[1] == 0)) {
      if (uVar9 != 0x204) goto LAB_00fc0964;
      pcVar8 = "abort due to ROLLBACK";
      goto LAB_00fc098c;
    }
  }
  else {
    uVar9 = 7;
    *(undefined4 *)(param_1 + 3) = 7;
    if (param_1[1] == 0) {
LAB_00fc0964:
      uVar9 = uVar9 & 0xff;
      pcVar8 = "unknown error";
      if ((uVar9 < 0x1b) && (uVar9 != 2)) {
        pcVar8 = (&PTR_s_not_an_error_013f18f0)[uVar9];
      }
LAB_00fc098c:
      FUN_00fdb174(param_1 + 1,lVar13,&DAT_0027c3ec,pcVar8);
    }
  }
  if (param_1[1] == 0) {
    uVar14 = 0;
    plVar15 = (long *)param_1[2];
    if (plVar15 != (long *)0x0) goto LAB_00fc09f8;
LAB_00fc0a0c:
    cVar3 = *(char *)((long)param_1 + 0x1e);
  }
  else {
    lVar11 = param_1[3];
    *param_3 = param_1[1];
    FUN_00fb2bac((int)lVar11,&DAT_0027c3ec);
    uVar14 = 1;
    param_1[1] = 0;
    plVar15 = (long *)param_1[2];
    if (plVar15 == (long *)0x0) goto LAB_00fc0a0c;
LAB_00fc09f8:
    if ((*(int *)((long)param_1 + 0x4c) < 1) || (*(char *)((long)param_1 + 0x1e) != '\0'))
    goto LAB_00fc0a0c;
    lVar18 = *plVar15;
    FUN_00faee60(lVar18,plVar15);
    lVar11 = plVar15[10];
    lVar12 = plVar15[0xb];
    if (lVar11 == 0) {
      *(long *)(lVar18 + 8) = lVar12;
    }
    else {
      *(long *)(lVar11 + 0x58) = lVar12;
      lVar12 = plVar15[0xb];
    }
    if (lVar12 != 0) {
      *(long *)(lVar12 + 0x50) = lVar11;
    }
    *plVar15 = 0;
    *(undefined4 *)((long)plVar15 + 0x44) = 0xb606c3c8;
    FUN_00faf0e0(lVar18,plVar15);
    param_1[2] = 0;
    cVar3 = *(char *)((long)param_1 + 0x1e);
  }
  if (cVar3 == '\0') {
    FUN_00faf0e0(lVar13,param_1[0x36]);
    param_1[0x36] = 0;
    *(undefined4 *)((long)param_1 + 0x1ac) = 0;
  }
  puVar7 = (uint *)param_1[0x4d];
  if (puVar7 != (uint *)0x0) {
    if (DAT_0141bbd8 == 0) {
      pcVar10 = DAT_0141bc08;
    }
    else {
      if (DAT_0146b5c8 != (uint *)0x0) {
        (*DAT_0141bc60)();
      }
      iVar6 = (*DAT_0141bc18)(puVar7);
      DAT_0146b520 = DAT_0146b520 - iVar6;
      DAT_0146b568 = DAT_0146b568 + -1;
      (*DAT_0141bc08)(puVar7);
      if (DAT_0146b5c8 == (uint *)0x0) goto LAB_00fc0aa0;
      puVar7 = DAT_0146b5c8;
      pcVar10 = DAT_0141bc70;
    }
    (*pcVar10)(puVar7);
  }
LAB_00fc0aa0:
  if (*(char *)((long)param_1 + 499) == '\0') {
    FUN_00faebac(lVar13,param_1[0x44]);
  }
  if ((*(char *)((long)param_1 + 0x1f1) != '\0') &&
     (piVar16 = (int *)param_1[0x50], piVar16 != (int *)0x0)) {
    if (0 < *piVar16) {
      lVar11 = 0;
      piVar4 = piVar16;
      do {
        FUN_00ff16ac(lVar13,*(undefined8 *)(piVar4 + 6));
        FUN_00ff1740(lVar13,*(undefined8 *)(piVar4 + 8),1);
        FUN_00faf0e0(lVar13,*(undefined8 *)(piVar4 + 4));
        lVar11 = lVar11 + 1;
        piVar4 = piVar4 + 8;
      } while (lVar11 < *piVar16);
    }
    FUN_00faf0e0(lVar13,piVar16);
  }
  FUN_00faeae8(lVar13,param_1[0x45]);
  if (0 < (int)*(uint *)((long)param_1 + 0x1ec)) {
    uVar17 = (ulong)*(uint *)((long)param_1 + 0x1ec) + 1;
    do {
      FUN_00faf0e0(lVar13,*(undefined8 *)(param_1[0x41] + (ulong)((int)uVar17 - 2) * 8));
      uVar17 = uVar17 - 1;
    } while (1 < uVar17);
  }
  plVar15 = (long *)param_1[0x41];
  while( true ) {
    FUN_00faf0e0(lVar13,plVar15);
    plVar15 = (long *)param_1[0x37];
    if (plVar15 == (long *)0x0) break;
    param_1[0x37] = *plVar15;
  }
  while (param_1[0x4e] != 0) {
    param_1[0x4e] = *(long *)(param_1[0x4e] + 0x70);
    FUN_00faebac(lVar13);
  }
  return uVar14;
}

