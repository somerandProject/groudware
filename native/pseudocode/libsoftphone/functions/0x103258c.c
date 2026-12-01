// rea decompile_all
// name: FUN_0103258c
// address: 0x103258c
// body: available
// range: 0x103258c-0x1032aa3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0103258c(long *param_1,undefined8 param_2,long param_3,long param_4,long param_5,
                 long param_6,undefined8 param_7,int param_8)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  char cVar5;
  bool bVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined1 *puVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined1 *__dest;
  long *plVar13;
  char *pcVar14;
  long lVar15;
  long *plVar16;
  long *plVar17;
  long lVar18;
  char *pcVar19;
  ulong uVar20;
  long *plVar21;
  long *plVar22;
  undefined2 local_78 [2];
  int local_74;
  undefined8 local_70;
  
  lVar18 = *param_1;
  for (plVar22 = *(long **)(param_3 + 0x58); (plVar22 != (long *)0x0 && (*plVar22 != lVar18));
      plVar22 = (long *)plVar22[5]) {
  }
  plVar17 = (long *)param_1[2];
  puVar10 = (undefined1 *)FUN_00fb9b4c(lVar18,0x50);
  if (puVar10 != (undefined1 *)0x0) {
    puVar10[0x4f] = 0;
    *puVar10 = 0x1b;
    *(undefined2 *)(puVar10 + 0x32) = 0xffff;
    *(undefined4 *)(puVar10 + 0x48) = 0x776f725f;
    *(undefined1 **)(puVar10 + 8) = puVar10 + 0x48;
    *(undefined4 *)(puVar10 + 0x4b) = 0x5f646977;
    *(undefined4 *)(puVar10 + 0x28) = 1;
  }
  uVar11 = FUN_00ffdf6c(param_1,0);
  if (param_5 != 0) {
    uVar12 = FUN_01010eac(lVar18,param_5,0,0);
    uVar11 = FUN_00ffdf6c(param_1,uVar11,uVar12);
  }
  if (0 < *(short *)(param_3 + 0x3e)) {
    lVar15 = 0;
    do {
      uVar7 = *(uint *)(param_6 + lVar15 * 4);
      if ((int)uVar7 < 0) {
        pcVar19 = *(char **)(*(long *)(param_3 + 8) + lVar15 * 0x30);
        if (pcVar19 == (char *)0x0) {
          uVar7 = 0;
        }
        else {
          uVar7 = 0xffffffff;
          pcVar14 = pcVar19;
          do {
            cVar5 = *pcVar14;
            uVar7 = uVar7 + 1;
            pcVar14 = pcVar14 + 1;
          } while (cVar5 != '\0');
          uVar7 = uVar7 & 0x3fffffff;
        }
        puVar10 = (undefined1 *)FUN_00fb9b4c(lVar18,uVar7 + 0x49);
        if (puVar10 != (undefined1 *)0x0) {
          __dest = puVar10 + 0x48;
          *puVar10 = 0x1b;
          *(undefined1 **)(puVar10 + 8) = __dest;
          *(undefined2 *)(puVar10 + 0x32) = 0xffff;
          if (uVar7 == 0) {
            uVar20 = 0;
          }
          else {
            uVar20 = (ulong)uVar7;
            memcpy(__dest,pcVar19,uVar20);
            __dest = *(undefined1 **)(puVar10 + 8);
          }
          __dest[uVar20] = 0;
          *(undefined4 *)(puVar10 + 0x28) = 1;
        }
      }
      else {
        puVar10 = (undefined1 *)
                  FUN_01010eac(lVar18,*(undefined8 *)(*(long *)(param_4 + 8) + (ulong)uVar7 * 0x20),
                               0,0);
      }
      uVar11 = FUN_00ffdf6c(param_1,uVar11,puVar10);
      lVar15 = lVar15 + 1;
    } while (lVar15 < *(short *)(param_3 + 0x3e));
  }
  uVar11 = FUN_00ffde18(param_1,uVar11,param_2,param_7,0,0,0,0,0,0);
  iVar3 = (int)param_1[10];
  bVar6 = param_5 != 0;
  iVar9 = 1;
  if (bVar6) {
    iVar9 = 2;
  }
  *(int *)(param_1 + 10) = iVar3 + 1;
  FUN_00ff4408(plVar17,0x39,iVar3,iVar9 + *(short *)(param_3 + 0x3e),0);
  if (plVar17[1] != 0) {
    *(undefined1 *)(plVar17[1] + (long)*(int *)((long)plVar17 + 0x3c) * 0x18 + -0x15) = 8;
  }
  local_70 = 0;
  local_78[0] = 0xe;
  local_74 = iVar3;
  FUN_00ffc494(param_1,uVar11,local_78);
  iVar9 = *(int *)((long)param_1 + 0x54);
  *(int *)((long)param_1 + 0x54) = iVar9 + 2 + (int)*(short *)(param_3 + 0x3e);
  uVar7 = FUN_00ff4408(plVar17,0x6c,iVar3,0,0);
  FUN_00ff4408(plVar17,0x2f,iVar3,0,iVar9 + 1);
  FUN_00ff4408(plVar17,0x2f,iVar3,bVar6,iVar9 + 2);
  if (0 < *(short *)(param_3 + 0x3e)) {
    iVar8 = 0;
    do {
      iVar1 = bVar6 + 1 + iVar8;
      iVar2 = iVar9 + 3 + iVar8;
      iVar8 = iVar8 + 1;
      FUN_00ff4408(plVar17,0x2f,iVar3,iVar1,iVar2);
    } while (iVar8 < *(short *)(param_3 + 0x3e));
  }
  plVar16 = param_1;
  if ((long *)param_1[0x38] != (long *)0x0) {
    plVar16 = (long *)param_1[0x38];
  }
  uVar4 = *(uint *)((long)plVar16 + 500);
  uVar20 = (ulong)uVar4;
  if ((int)uVar4 < 1) {
    plVar21 = (long *)plVar16[0x4d];
    iVar8 = FUN_00faf2a8();
    if (iVar8 == 0) goto LAB_01032918;
LAB_01032948:
    *(undefined1 *)(*plVar16 + 0x51) = 1;
  }
  else {
    plVar21 = (long *)plVar16[0x4d];
    plVar13 = plVar21;
    do {
      if (*plVar13 == param_3) goto LAB_01032954;
      uVar20 = uVar20 - 1;
      plVar13 = plVar13 + 1;
    } while (uVar20 != 0);
    iVar8 = FUN_00faf2a8();
    if (iVar8 != 0) goto LAB_01032948;
LAB_01032918:
    lVar15 = FUN_00fb019c(plVar21,(long)(int)(uVar4 * 8 + 8));
    if (lVar15 == 0) goto LAB_01032948;
    iVar8 = *(int *)((long)plVar16 + 500);
    plVar16[0x4d] = lVar15;
    *(int *)((long)plVar16 + 500) = iVar8 + 1;
    *(long *)(lVar15 + (long)iVar8 * 8) = param_3;
  }
LAB_01032954:
  iVar9 = FUN_00ff4408(plVar17,0xf,0,*(short *)(param_3 + 0x3e) + 2,iVar9 + 1);
  if (plVar17[1] == 0) goto LAB_010329f8;
  if (*(char *)(*plVar17 + 0x51) == '\0') {
    if (iVar9 < 0) {
      iVar9 = *(int *)((long)plVar17 + 0x3c) + -1;
    }
    lVar15 = plVar17[1] + (long)iVar9 * 0x18;
    pcVar19 = (char *)(lVar15 + 1);
    plVar16 = (long *)(lVar15 + 0x10);
    FUN_00fd85b8(*plVar17,(long)*pcVar19,*plVar16);
    *plVar16 = 0;
    if (plVar22 != (long *)0x0) {
      *plVar16 = (long)plVar22;
      *pcVar19 = -10;
      *(int *)(plVar22 + 3) = (int)plVar22[3] + 1;
      goto LAB_010329d0;
    }
    *pcVar19 = '\0';
    lVar15 = plVar17[1];
  }
  else {
LAB_010329d0:
    lVar15 = plVar17[1];
  }
  if (lVar15 != 0) {
    iVar9 = 2;
    if (param_8 != 10) {
      iVar9 = param_8;
    }
    *(char *)(lVar15 + (long)*(int *)((long)plVar17 + 0x3c) * 0x18 + -0x15) = (char)iVar9;
  }
LAB_010329f8:
  if ((long *)param_1[0x38] != (long *)0x0) {
    param_1 = (long *)param_1[0x38];
  }
  *(undefined1 *)((long)param_1 + 0x21) = 1;
  FUN_00ff4408(plVar17,9,iVar3,uVar7 + 1,0);
  uVar4 = *(uint *)((long)plVar17 + 0x3c);
  if (uVar7 < uVar4) {
    *(uint *)(plVar17[1] + (ulong)uVar7 * 0x18 + 8) = uVar4;
  }
  *(uint *)(plVar17[6] + 100) = uVar4 - 1;
  FUN_00ff4408(plVar17,0x3d,iVar3,0,0);
  FUN_00ff1740(lVar18,uVar11,1);
  return;
}

