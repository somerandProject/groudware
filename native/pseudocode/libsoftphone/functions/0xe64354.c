// rea decompile_all
// name: FUN_00e64354
// address: 0xe64354
// body: available
// range: 0xe64354-0xe6477b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e64354(long param_1,undefined8 *param_2,undefined8 *param_3)

{
  int iVar1;
  undefined4 *__s1;
  undefined4 *__s2;
  char *pcVar2;
  char *pcVar3;
  uint uVar4;
  byte bVar5;
  byte bVar6;
  byte *pbVar7;
  int iVar8;
  ulong uVar9;
  long *plVar10;
  char cVar11;
  uint uVar12;
  uint uVar13;
  long lVar14;
  uint uVar15;
  int iVar16;
  undefined8 *puVar17;
  byte *pbVar18;
  byte *pbVar19;
  long *local_c8;
  long *local_c0;
  long *local_b8;
  byte *local_b0;
  uint local_a8;
  undefined1 *local_a0;
  undefined4 local_98;
  undefined1 local_94 [4];
  undefined1 *local_90;
  undefined4 local_88;
  undefined1 local_84 [4];
  undefined1 *local_80;
  undefined4 local_78;
  undefined1 local_74 [4];
  undefined8 local_70;
  undefined8 uStack_68;
  undefined1 *local_60;
  undefined4 local_58;
  undefined1 local_54 [4];
  undefined1 *local_50;
  undefined4 local_48;
  undefined1 local_44 [4];
  undefined8 local_40;
  undefined8 uStack_38;
  
  local_a0 = local_94;
  local_90 = local_84;
  local_60 = local_54;
  local_98 = 0;
  local_80 = local_74;
  local_50 = local_44;
  lVar14 = *(long *)(param_1 + 8);
  local_94[0] = 0;
  uVar4 = *(uint *)(lVar14 + 0x914);
  local_88 = 0;
  local_84[0] = 0;
  local_78 = 0;
  iVar8 = (*(int *)(lVar14 + 0x910) - uVar4) + 0x80;
  iVar16 = (int)uVar4 % 0x80;
  local_74[0] = 0;
  local_70 = 0;
  uStack_68 = 0;
  local_58 = 0;
  iVar1 = 0x80 - iVar16;
  if (iVar8 <= 0x80 - iVar16) {
    iVar1 = iVar8;
  }
  local_54[0] = 0;
  local_48 = 0;
  local_44[0] = 0;
  local_40 = 0;
  uStack_38 = 0;
  uVar15 = uVar4;
  if ((iVar1 == 0) &&
     (iVar8 = *(int *)(lVar14 + 0x910) + 1, *(int *)(lVar14 + 0x910) = iVar8, iVar8 == 0x80)) {
    uVar15 = uVar4 - 0x80;
    *(undefined4 *)(lVar14 + 0x910) = 0;
    uVar4 = uVar4 - 1;
    if (-1 < (int)uVar15) {
      uVar4 = uVar15;
    }
    iVar16 = uVar15 - (uVar4 & 0xffffff80);
  }
  *(char **)(lVar14 + (long)iVar16 * 8 + 0x918) = "settings";
  *(uint *)(lVar14 + 0x914) = uVar15 + 1;
  iVar8 = *(int *)(lVar14 + 0x30);
  __s1 = &DAT_002bc31a;
  if (*(undefined4 **)(lVar14 + 0x28) != (undefined4 *)0x0) {
    __s1 = *(undefined4 **)(lVar14 + 0x28);
  }
  __s2 = &DAT_002bc31a;
  if ((undefined4 *)*param_2 != (undefined4 *)0x0) {
    __s2 = (undefined4 *)*param_2;
  }
  if (iVar8 == *(int *)(param_2 + 1)) {
    if (iVar8 == 0) {
      if (*(int *)(param_1 + 0x270) != 0) goto LAB_00e6472c;
    }
    else {
      iVar8 = memcmp(__s1,__s2,(long)iVar8);
      if (iVar8 != 0 || *(int *)(param_1 + 0x270) != 0) goto LAB_00e6472c;
    }
                    /* try { // try from 00e644a4 to 00e645b7 has its CatchHandler @ 00e647cc */
    iVar8 = FUN_00e6a7e8((long *)(param_1 + 0x260),param_3);
    if ((iVar8 == *(int *)(param_1 + 0x268)) ||
       (*(long *)(*(long *)(param_1 + 0x260) + (long)iVar8 * 0x10 + 8) == 0)) {
      lVar14 = (long)*(int *)(param_1 + 600);
      uVar4 = *(uint *)(param_3 + 1);
      pbVar7 = (byte *)&DAT_002bc31a;
      if ((byte *)*param_3 != (byte *)0x0) {
        pbVar7 = (byte *)*param_3;
      }
      do {
        if (lVar14 == 0) goto LAB_00e645a0;
        lVar14 = lVar14 + -1;
        puVar17 = *(undefined8 **)(*(long *)(param_1 + 0x250) + lVar14 * 8);
        pbVar18 = (byte *)*puVar17;
        uVar15 = *(uint *)(puVar17 + 1);
        pbVar19 = (byte *)&DAT_002bc31a;
        if (pbVar18 != (byte *)0x0) {
          pbVar19 = pbVar18;
        }
        uVar12 = uVar4;
        if ((int)uVar15 <= (int)uVar4) {
          uVar12 = uVar15;
        }
        uVar9 = (ulong)uVar12;
        if (uVar12 == 0) {
LAB_00e64504:
          pcVar2 = &DAT_002cdcd4;
          if ((int)uVar4 <= (int)uVar15) {
            pcVar2 = "\x01";
          }
          pcVar3 = "";
          if (uVar15 != uVar4) {
            pcVar3 = pcVar2;
          }
          cVar11 = *pcVar3;
        }
        else {
          pbVar18 = pbVar7;
          do {
            uVar9 = uVar9 - 1;
            bVar5 = *pbVar19;
            bVar6 = *pbVar18;
            uVar12 = bVar5 | 0x20;
            if (0x19 < bVar5 - 0x41) {
              uVar12 = (uint)bVar5;
            }
            uVar13 = bVar6 | 0x20;
            if (0x19 < bVar6 - 0x41) {
              uVar13 = (uint)bVar6;
            }
            pcVar2 = &DAT_002cdcd4;
            if (uVar13 <= uVar12) {
              pcVar2 = "\x01";
            }
            pcVar3 = "";
            if (uVar12 != uVar13) {
              pcVar3 = pcVar2;
            }
            cVar11 = *pcVar3;
            if (cVar11 != '\0') break;
            pbVar18 = pbVar18 + 1;
            pbVar19 = pbVar19 + 1;
          } while (uVar9 != 0);
          if (cVar11 == '\0') goto LAB_00e64504;
        }
      } while (cVar11 != '\0');
      if (*(int *)(param_1 + 600) == (int)lVar14) {
LAB_00e645a0:
        local_b0 = pbVar7;
        local_a8 = uVar4;
        uVar9 = FUN_00e201fc(*(undefined8 *)(param_1 + 8),&local_a0,&local_b0);
        if ((uVar9 & 1) != 0) {
                    /* try { // try from 00e645bc to 00e645c3 has its CatchHandler @ 00e647b8 */
          plVar10 = operator_new(0x80);
          *(undefined4 *)(plVar10 + 3) = 0;
          *(undefined1 *)((long)plVar10 + 0x1c) = 0;
          plVar10[2] = (long)plVar10 + 0x1c;
          *(undefined4 *)(plVar10 + 5) = 0;
          *(undefined1 *)((long)plVar10 + 0x2c) = 0;
          plVar10[4] = (long)plVar10 + 0x2c;
          *plVar10 = (long)plVar10 + 0xc;
          plVar10[1] = 0;
          *(undefined4 *)(plVar10 + 7) = 0;
          plVar10[8] = 0;
          *(undefined1 *)((long)plVar10 + 0x3c) = 0;
          plVar10[6] = (long)plVar10 + 0x3c;
          *(undefined4 *)(plVar10 + 0xb) = 0;
          *(undefined4 *)(plVar10 + 0xd) = 0;
          *(undefined1 *)((long)plVar10 + 0x5c) = 0;
          plVar10[9] = 0;
          plVar10[10] = (long)plVar10 + 0x5c;
          plVar10[0xe] = 0;
          plVar10[0xf] = 0;
          *(undefined1 *)((long)plVar10 + 0x6c) = 0;
          plVar10[0xc] = (long)plVar10 + 0x6c;
          local_b8 = plVar10;
                    /* try { // try from 00e64630 to 00e6464b has its CatchHandler @ 00e647bc */
          FUN_0121cbc8(plVar10,param_3,0,0x7fffffff);
          FUN_00e35264(plVar10 + 2,&local_a0);
          local_b8 = (long *)0x0;
          local_c0 = plVar10;
          if (*(int *)(param_1 + 600) < *(int *)(param_1 + 0x25c)) {
                    /* try { // try from 00e64664 to 00e6468f has its CatchHandler @ 00e647a8 */
            FUN_00e6a9ec(param_1 + 0x250,0,0,plVar10,1);
          }
          else {
            FUN_00e6ae4c(param_1 + 0x250,0,0,plVar10,1);
          }
          local_c0 = (long *)0x0;
          FUN_00e64dd4(&local_c0);
          if (*(int *)(param_1 + 600) == 1) {
                    /* try { // try from 00e646ac to 00e646e7 has its CatchHandler @ 00e647a4 */
            iVar8 = FUN_00dba220(param_1 + 0x238);
            if (iVar8 < *(int *)(param_1 + 0x248)) {
              FUN_00e6507c(&local_c8,"/builds/master/acrobits/siplib/src/Sip_PresencePackage.cpp",
                           0xb40000003a,param_1,FUN_00e64e54,0);
                    /* try { // try from 00e646f4 to 00e646fb has its CatchHandler @ 00e6477c */
              FUN_0109ed60(param_1 + 0x278,&local_c8,*(int *)(param_1 + 0x248) - iVar8);
              if (local_c8 != (long *)0x0) {
                (**(code **)(*local_c8 + 8))();
              }
              local_c8 = (long *)0xffffffffffffffff;
            }
            else {
                    /* try { // try from 00e6471c to 00e64723 has its CatchHandler @ 00e647a4 */
              FUN_00e64e54(param_1);
            }
          }
          FUN_00e64dd4(&local_b8);
        }
      }
    }
  }
LAB_00e6472c:
  FUN_008bf8bc(&local_40);
  FUN_0121c4d4(&local_50);
  FUN_0121c4d4(&local_60);
  FUN_008bf8bc(&local_70);
  FUN_0121c4d4(&local_80);
  FUN_0121c4d4(&local_90);
  FUN_0121c4d4(&local_a0);
  return;
}

