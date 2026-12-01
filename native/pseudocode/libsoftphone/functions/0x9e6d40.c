// rea decompile_all
// name: FUN_009e6d40
// address: 0x9e6d40
// body: available
// range: 0x9e6d40-0x9e7073 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009e6d40(long *param_1,long *param_2,undefined8 param_3)

{
  long *plVar1;
  byte bVar2;
  uint uVar3;
  bool bVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  void *pvVar8;
  size_t sVar9;
  char *pcVar10;
  ulong uVar11;
  long lVar12;
  byte *pbVar13;
  ulong uVar14;
  uint *puVar15;
  ulong uVar16;
  void *__s;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  long local_a0;
  int local_98;
  long local_90;
  uint local_88;
  long local_80;
  undefined4 local_78;
  void *local_70;
  int local_68;
  long local_60;
  int local_58;
  
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
                    /* try { // try from 009e6d74 to 009e6d7f has its CatchHandler @ 009e7078 */
  FUN_009e667c(param_1,0);
  iVar5 = (int)param_1[1];
  if (iVar5 < 0x1c) {
    if (iVar5 == 0x1b) {
      local_78 = 0x1b;
    }
    else {
      if (*(int *)((long)param_1 + 0xc) < 0x1b) {
                    /* try { // try from 009e6db4 to 009e6dbf has its CatchHandler @ 009e709c */
        pvVar8 = operator_new__(0x1b);
        local_60 = *param_1;
        local_70 = pvVar8;
        local_68 = iVar5;
        local_58 = iVar5;
        FUN_0070e430(&local_70,&local_60);
        iVar7 = *(int *)((long)param_1 + 0xc);
        *(int *)(param_1 + 1) = iVar5;
        *(undefined4 *)((long)param_1 + 0xc) = 0x1b;
        __s = (void *)*param_1;
        *param_1 = (long)pvVar8;
        if (iVar7 != 0) {
          memset(__s,0,(long)iVar7);
        }
        if (__s != (void *)0x0) {
          operator_delete__(__s);
        }
      }
      iVar5 = (int)param_1[1];
      local_78 = 0x1b;
      *(undefined4 *)(param_1 + 1) = 0x1b;
      if (iVar5 != 0x1b) {
        memset((void *)(*param_1 + (long)iVar5),0,(long)(0x1b - iVar5));
        local_78 = (undefined4)param_1[1];
      }
    }
  }
  else {
    local_78 = 0x1b;
    *(undefined4 *)(param_1 + 1) = 0x1b;
  }
  local_80 = *param_1;
                    /* try { // try from 009e6e54 to 009e6ecb has its CatchHandler @ 009e709c */
  iVar5 = (**(code **)(*param_2 + 0x18))(param_2,&local_80);
  if ((((iVar5 == 0x1b) && (pcVar10 = (char *)*param_1, *pcVar10 == 'O')) && (pcVar10[1] == 'g')) &&
     ((pcVar10[2] == 'g' && (pcVar10[3] == 'S')))) {
    bVar2 = pcVar10[0x1a];
    plVar1 = param_1 + 2;
    local_88 = *(uint *)(param_1 + 3);
    uVar6 = (uint)bVar2;
    if ((int)(uint)bVar2 < (int)local_88) {
      *(uint *)(param_1 + 3) = uVar6;
      local_88 = (uint)bVar2;
    }
    else if ((int)local_88 < (int)(uint)bVar2) {
      FUN_0070e38c(plVar1,uVar6);
      lVar12 = param_1[3];
      *(uint *)(param_1 + 3) = (uint)bVar2;
      sVar9 = (ulong)bVar2 - (long)(int)lVar12;
      local_88 = uVar6;
      if ((int)sVar9 != 0) {
        memset((void *)(param_1[2] + (long)(int)lVar12),0,sVar9);
        local_88 = *(uint *)(param_1 + 3);
      }
    }
    local_90 = *plVar1;
                    /* try { // try from 009e6f08 to 009e6f13 has its CatchHandler @ 009e709c */
    uVar6 = (**(code **)(*param_2 + 0x18))(param_2,&local_90);
    if (uVar6 == *(byte *)(*param_1 + 0x1a)) {
      if (*(byte *)(*param_1 + 0x1a) == 0) {
        iVar5 = 0;
      }
      else {
        uVar11 = (ulong)uVar6;
        if (uVar6 < 8) {
          uVar14 = 0;
          iVar5 = 0;
        }
        else {
          uVar14 = uVar11 & 0xfffffff8;
          puVar15 = (uint *)(*plVar1 + 4);
          iVar5 = 0;
          iVar7 = 0;
          iVar17 = 0;
          iVar18 = 0;
          iVar19 = 0;
          iVar20 = 0;
          iVar21 = 0;
          iVar22 = 0;
          uVar16 = uVar14;
          do {
            uVar6 = puVar15[-1];
            uVar3 = *puVar15;
            puVar15 = puVar15 + 2;
            uVar16 = uVar16 - 8;
            iVar5 = iVar5 + (uVar6 & 0xff);
            iVar7 = iVar7 + (uVar6 >> 8 & 0xff);
            iVar17 = iVar17 + (uVar6 >> 0x10 & 0xff);
            iVar18 = iVar18 + (uVar6 >> 0x18);
            iVar19 = iVar19 + (uVar3 & 0xff);
            iVar20 = iVar20 + (uVar3 >> 8 & 0xff);
            iVar21 = iVar21 + (uVar3 >> 0x10 & 0xff);
            iVar22 = iVar22 + (uVar3 >> 0x18);
          } while (uVar16 != 0);
          iVar5 = iVar19 + iVar5 + iVar20 + iVar7 + iVar21 + iVar17 + iVar22 + iVar18;
          if (uVar14 == uVar11) goto LAB_009e6fac;
        }
        lVar12 = uVar11 - uVar14;
        pbVar13 = (byte *)(*plVar1 + uVar14);
        do {
          lVar12 = lVar12 + -1;
          iVar5 = iVar5 + (uint)*pbVar13;
          pbVar13 = pbVar13 + 1;
        } while (lVar12 != 0);
      }
LAB_009e6fac:
      local_98 = (int)param_1[5];
      if (iVar5 < local_98) {
        *(int *)(param_1 + 5) = iVar5;
        local_98 = iVar5;
      }
      else if (local_98 < iVar5) {
                    /* try { // try from 009e6fcc to 009e6fd7 has its CatchHandler @ 009e7074 */
        FUN_0070e38c(param_1 + 4,iVar5);
        lVar12 = param_1[5];
        *(int *)(param_1 + 5) = iVar5;
        sVar9 = (long)iVar5 - (long)(int)lVar12;
        local_98 = iVar5;
        if ((int)sVar9 != 0) {
          memset((void *)(param_1[4] + (long)(int)lVar12),0,sVar9);
          local_98 = (int)param_1[5];
        }
      }
      local_a0 = param_1[4];
                    /* try { // try from 009e7018 to 009e7023 has its CatchHandler @ 009e7074 */
      iVar7 = (**(code **)(*param_2 + 0x18))(param_2,&local_a0);
      if (iVar7 == iVar5) {
        iVar5 = *(int *)(*param_1 + 0x16);
        FUN_009e6c54(param_1);
        bVar4 = iVar5 == *(int *)(*param_1 + 0x16);
        goto LAB_009e7054;
      }
    }
  }
  bVar4 = false;
LAB_009e7054:
  *(bool *)param_3 = bVar4;
  return;
}

