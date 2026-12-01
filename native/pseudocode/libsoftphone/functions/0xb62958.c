// rea decompile_all
// name: FUN_00b62958
// address: 0xb62958
// body: available
// range: 0xb62958-0xb6313b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; A terminal call in this function targets a callee that Ghidra's Non-Returning Functions - Discovered analyzer inferred cannot return, so Ghidra excluded that call's fall-through from the analyzed body and from the pseudocode and facts derived from it. If the callee returns, code reachable only through that fall-through is missing from this result. To compare, analyze a fresh import with REA_GHIDRA_DISABLED_ANALYZERS='Non-Returning Functions - Discovered'.; Ghidra Listing reports a terminal call at 0xb630d4 to 0x107f824 FUN_0107f824 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xb630e8 to 0x107f824 FUN_0107f824 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xb630fc to 0x107f824 FUN_0107f824 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xb63110 to 0x107f824 FUN_0107f824 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xb63124 to 0x107f824 FUN_0107f824 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Ghidra Listing reports a terminal call at 0xb63138 to 0x107f824 FUN_0107f824 (external=false, thunk=false, hasNoReturn=true); fallthrough is excluded by Ghidra's flow model. Ghidra's Non-Returning Functions - Discovered analyzer bookmarked this callee as a non-returning function it found; the flag is an analysis inference, not an independent verification that the callee cannot return.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghid
// limitations_truncated: true; decompile-index.json keeps the complete list
// pseudocode: provider-specific; not original source


void FUN_00b62958(char **param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  char **ppcVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  ulong uVar6;
  undefined8 uVar7;
  byte *pbVar8;
  char *pcVar9;
  short *psVar10;
  long lVar11;
  uint uVar12;
  char **ppcVar13;
  char **ppcVar14;
  char *local_120;
  undefined4 local_118;
  char *local_110;
  undefined4 local_108;
  char *local_100;
  undefined4 local_f8;
  char *local_f0;
  char *local_e8;
  undefined8 uStack_e0;
  char *local_c0;
  undefined4 local_b8;
  char *local_b0;
  char *local_a8;
  byte *local_a0;
  int local_98;
  undefined1 auStack_90 [16];
  char *local_80;
  undefined4 local_78;
  char *local_70;
  undefined8 local_68;
  
  *param_1 = (char *)0x0;
  param_1[1] = (char *)0x0;
  *(undefined8 *)((long)param_1 + 0xf) = 0;
  *(undefined1 *)((long)param_1 + 0x17) = 1;
  *(undefined2 *)((long)param_1 + 0x4f) = 1;
  ppcVar13 = param_1 + 3;
  param_1[4] = (char *)0x0;
  *ppcVar13 = (char *)0x0;
  param_1[6] = (char *)0x0;
  param_1[5] = (char *)0x0;
  param_1[8] = (char *)0x0;
  param_1[7] = (char *)0x0;
  *(undefined8 *)((long)param_1 + 0x47) = 0;
                    /* try { // try from 00b629b4 to 00b629bb has its CatchHandler @ 00b631f0 */
  FUN_00b6326c(param_1 + 0xb,param_3);
  ppcVar1 = param_1 + 0x15;
                    /* try { // try from 00b629c0 to 00b629d3 has its CatchHandler @ 00b631e8 */
  FUN_0121c350(ppcVar1,param_4,0,0x7fffffff);
  *(char *)((long)param_1 + 0xc4) = '\0';
  ppcVar14 = param_1 + 0x17;
  *ppcVar14 = (char *)((long)param_1 + 0xc4);
  *(undefined4 *)(param_1 + 0x18) = 0;
  param_1[0x1a] = (char *)0x0;
  param_1[0x19] = (char *)0x0;
  if (*(int *)(param_1 + 0x16) == 0) {
    *(undefined1 *)(param_1 + 10) = 1;
                    /* try { // try from 00b62ab8 to 00b62abf has its CatchHandler @ 00b631a8 */
    FUN_0122c3b8(&local_b0);
                    /* try { // try from 00b62ac0 to 00b62acb has its CatchHandler @ 00b63198 */
    FUN_00b65108(ppcVar13,&local_b0);
    FUN_0122c6f4(&local_b0);
    local_f0 = (char *)0x0;
    local_e8 = (char *)0x0;
    if (*(char *)((long)param_1 + 0x17) == '\0') {
      if (&local_f0 != param_1) {
        local_b0 = *param_1;
        local_a8 = param_1[1];
        *param_1 = (char *)0x0;
        local_f0 = (char *)0x0;
        param_1[1] = (char *)0x0;
        local_e8 = (char *)0x0;
        FUN_006772d4(&local_b0);
      }
    }
    else {
      *param_1 = (char *)0x0;
      param_1[1] = (char *)0x0;
      *(undefined1 *)((long)param_1 + 0x17) = 0;
    }
    FUN_006772d4(&local_f0);
    return;
  }
                    /* try { // try from 00b629fc to 00b62a07 has its CatchHandler @ 00b631e0 */
  FUN_00b0ad14(&local_b0,param_1);
                    /* try { // try from 00b62a08 to 00b62a0f has its CatchHandler @ 00b631dc */
  uVar6 = FUN_0109f7f0(&local_b0);
  if ((uVar6 & 1) == 0) {
    pbVar8 = (byte *)&DAT_002bc31a;
    if (local_a0 != (byte *)0x0) {
      pbVar8 = local_a0;
    }
    if (local_98 != 4) goto LAB_00b62b80;
LAB_00b62af8:
    bVar3 = pbVar8[3];
    uVar4 = bVar3 | 0x20;
    if (0x19 < bVar3 - 0x41) {
      uVar4 = (uint)bVar3;
    }
    if (uVar4 == 0x6e) {
      bVar3 = pbVar8[2];
      uVar4 = bVar3 | 0x20;
      if (0x19 < bVar3 - 0x41) {
        uVar4 = (uint)bVar3;
      }
      if (uVar4 == 0x6f) {
        bVar3 = pbVar8[1];
        uVar4 = bVar3 | 0x20;
        if (0x19 < bVar3 - 0x41) {
          uVar4 = (uint)bVar3;
        }
        if (uVar4 == 0x73) {
          bVar3 = *pbVar8;
          uVar4 = bVar3 | 0x20;
          if (0x19 < bVar3 - 0x41) {
            uVar4 = (uint)bVar3;
          }
          if (uVar4 == 0x6a) goto LAB_00b62b68;
        }
      }
    }
LAB_00b62b80:
                    /* try { // try from 00b62b80 to 00b62b87 has its CatchHandler @ 00b631d8 */
    uVar6 = FUN_0109f7f0(&local_b0);
    if ((uVar6 & 1) != 0) {
      pbVar8 = (byte *)&DAT_002bc31a;
      if (local_a0 != (byte *)0x0) {
        pbVar8 = local_a0;
      }
      if (local_98 == 0x15) {
        lVar11 = 0x14;
        do {
          if (lVar11 == -1) {
                    /* try { // try from 00b62e00 to 00b62e07 has its CatchHandler @ 00b631f8 */
            bVar3 = FUN_00b63384(ppcVar1);
            *(byte *)(param_1 + 10) = bVar3 & 1;
            if ((bVar3 & 1) == 0) goto LAB_00b63018;
                    /* try { // try from 00b62e14 to 00b62e1f has its CatchHandler @ 00b63164 */
            FUN_00b635d4(&local_f0,ppcVar1);
            if ((int)local_f0 != 3) {
              if ((int)local_f0 - 1U < 3) {
                    /* try { // try from 00b62e38 to 00b62e5b has its CatchHandler @ 00b63168 */
                FUN_01096c14(&local_f0);
              }
              local_e8 = (char *)0x0;
              uStack_e0 = 0;
              local_f0 = (char *)CONCAT44(local_f0._4_4_,3);
            }
            FUN_00b651d0(param_1,&local_e8);
                    /* try { // try from 00b62e5c to 00b62e63 has its CatchHandler @ 00b63160 */
            FUN_01096c14(&local_f0);
            goto LAB_00b62e64;
          }
          bVar3 = "x-www-form-urlencoded"[lVar11];
          bVar2 = pbVar8[lVar11];
          lVar11 = lVar11 + -1;
          uVar4 = bVar3 | 0x20;
          if (0x19 < bVar3 - 0x41) {
            uVar4 = (uint)bVar3;
          }
          uVar12 = bVar2 | 0x20;
          if (0x19 < bVar2 - 0x41) {
            uVar12 = (uint)bVar2;
          }
        } while (uVar4 == uVar12);
      }
    }
                    /* try { // try from 00b62bec to 00b62bf3 has its CatchHandler @ 00b631d4 */
    FUN_0122c3b8(&local_f0);
                    /* try { // try from 00b62bf4 to 00b62bff has its CatchHandler @ 00b631c4 */
    FUN_00b65108(ppcVar13,&local_f0);
    FUN_0122c6f4(&local_f0);
    if (*(char *)((long)param_1 + 0x4f) != '\0') {
                    /* try { // try from 00b630c4 to 00b63127 has its CatchHandler @ 00b631f8 */
                    /* WARNING: Subroutine does not return */
      FUN_0107f824("/builds/master/acrobits/ali/src/ali_optional.h",0x9c0000002e);
    }
    local_f8 = *(undefined4 *)(param_1 + 0x16);
    local_100 = "";
    if (param_1[0x15] != (char *)0x0) {
      local_100 = param_1[0x15];
    }
                    /* try { // try from 00b62c28 to 00b62c37 has its CatchHandler @ 00b631f8 */
    bVar3 = FUN_01229028(ppcVar13,&local_100,0);
    *(byte *)(param_1 + 10) = bVar3 & 1;
    if ((bVar3 & 1) == 0) {
      local_70 = (char *)((long)&local_68 + 4);
      local_68 = 0;
                    /* try { // try from 00b62c50 to 00b62c7b has its CatchHandler @ 00b631b4 */
      uVar7 = FUN_0108f990(0);
      FUN_01092b54(&local_f0,
                   "/builds/master/acrobits/libsoftphone/shared/WebService/WebServiceResponse.cpp",
                   0x5a0000004d,&local_70,0,uVar7);
      FUN_0121c4d4(&local_70);
      if (local_f0 != (char *)0x0) {
        local_108 = 0x14;
        local_110 = "WebService::Response";
                    /* try { // try from 00b62ca0 to 00b62cab has its CatchHandler @ 00b63180 */
        uVar7 = FUN_008b4804(&local_f0,&local_110);
        local_70 = "Couldn\'t parse server response ";
        local_68 = CONCAT44(local_68._4_4_,0x1f);
        local_80 = "%{}";
        local_78 = 3;
                    /* try { // try from 00b62cd4 to 00b62ce3 has its CatchHandler @ 00b6317c */
        FUN_008ad3f0(uVar7,&local_70,&local_80,ppcVar1);
      }
      FUN_0109275c(&local_f0);
      if (*(char *)(param_1 + 10) == '\0') goto LAB_00b63018;
    }
    if ((*(int *)(param_1 + 0xe) == 0) ||
       ((psVar10 = (short *)param_1[0xd], (char)*psVar10 != '2' &&
        ((*(int *)(param_1 + 0xe) != 3 || (*psVar10 != 0x3033 || (char)psVar10[1] != '4')))))) {
      if (*(char *)((long)param_1 + 0x4f) != '\0') {
                    /* WARNING: Subroutine does not return */
        FUN_0107f824("/builds/master/acrobits/ali/src/ali_optional.h",0x8e0000002e);
      }
      ppcVar13 = param_1 + 5;
      local_f0 = "message";
      local_e8 = (char *)CONCAT44(local_e8._4_4_,7);
                    /* try { // try from 00b62d54 to 00b62d63 has its CatchHandler @ 00b63194 */
      uVar4 = FUN_0122bc3c(ppcVar13,&local_f0,0xffffffff);
      if ((-1 < (int)uVar4) && (*(long *)(*ppcVar13 + (ulong)uVar4 * 8) != 0)) {
        if (*(char *)((long)param_1 + 0x4f) != '\0') {
                    /* WARNING: Subroutine does not return */
          FUN_0107f824("/builds/master/acrobits/ali/src/ali_optional.h",0x8e0000002e);
        }
        local_120 = "message";
        local_118 = 7;
                    /* try { // try from 00b62d88 to 00b62db7 has its CatchHandler @ 00b63190 */
        lVar11 = FUN_0081a9b4(ppcVar13,&local_120);
        pcVar9 = *(char **)(lVar11 + 8);
        local_f0 = "";
        if (pcVar9 != (char *)0x0) {
          local_f0 = pcVar9;
        }
        local_e8 = (char *)CONCAT44(local_e8._4_4_,*(undefined4 *)(pcVar9 + -4));
        FUN_0121cc9c(ppcVar14,&local_f0);
        goto LAB_00b6306c;
      }
    }
LAB_00b62e64:
    if (((*(char *)(param_1 + 10) != '\0') && (*(int *)(param_1 + 0xe) != 0)) &&
       ((psVar10 = (short *)param_1[0xd], (char)*psVar10 == '2' ||
        ((*(int *)(param_1 + 0xe) == 3 && (*psVar10 == 0x3033 && (char)psVar10[1] == '4'))))))
    goto LAB_00b6306c;
LAB_00b63018:
    if (*(int *)(param_1 + 0x16) < 0x81) {
      FUN_0121c350(&local_70,ppcVar1,0,0x7fffffff);
    }
    else {
      local_f0 = "";
      local_e8 = (char *)((ulong)local_e8 & 0xffffffff00000000);
                    /* try { // try from 00b6302c to 00b6304f has its CatchHandler @ 00b631b0 */
      FUN_0121c414(&local_70,&local_f0);
    }
  }
  else {
    pbVar8 = (byte *)&DAT_002bc31a;
    if (local_a0 != (byte *)0x0) {
      pbVar8 = local_a0;
    }
    if (local_98 != 4) goto LAB_00b62b80;
    bVar3 = pbVar8[3];
    uVar4 = bVar3 | 0x20;
    if (0x19 < bVar3 - 0x41) {
      uVar4 = (uint)bVar3;
    }
    if (uVar4 != 0x6e) {
LAB_00b62aa4:
      pbVar8 = (byte *)&DAT_002bc31a;
      if (local_a0 != (byte *)0x0) {
        pbVar8 = local_a0;
      }
      goto LAB_00b62af8;
    }
    bVar3 = pbVar8[2];
    uVar4 = bVar3 | 0x20;
    if (0x19 < bVar3 - 0x41) {
      uVar4 = (uint)bVar3;
    }
    if (uVar4 != 0x6f) goto LAB_00b62aa4;
    bVar3 = pbVar8[1];
    uVar4 = bVar3 | 0x20;
    if (0x19 < bVar3 - 0x41) {
      uVar4 = (uint)bVar3;
    }
    if (uVar4 != 0x73) goto LAB_00b62aa4;
    bVar3 = *pbVar8;
    uVar4 = bVar3 | 0x20;
    if (0x19 < bVar3 - 0x41) {
      uVar4 = (uint)bVar3;
    }
    if (uVar4 != 0x6a) goto LAB_00b62aa4;
LAB_00b62b68:
    local_70 = (char *)0x0;
    local_68 = 0;
    if (*(char *)((long)param_1 + 0x17) == '\0') {
      if (&local_70 != param_1) {
        local_f0 = *param_1;
        local_e8 = param_1[1];
        *param_1 = (char *)0x0;
        local_70 = (char *)0x0;
        param_1[1] = (char *)0x0;
        local_68 = 0;
        FUN_006772d4(&local_f0);
      }
    }
    else {
      *param_1 = (char *)0x0;
      param_1[1] = (char *)0x0;
      *(undefined1 *)((long)param_1 + 0x17) = 0;
    }
    FUN_006772d4(&local_70);
    if (*(char *)((long)param_1 + 0x17) != '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_0107f824("/builds/master/acrobits/ali/src/ali_optional.h",0x9c0000002e);
    }
    local_b8 = *(undefined4 *)(param_1 + 0x16);
    local_c0 = "";
    if (param_1[0x15] != (char *)0x0) {
      local_c0 = param_1[0x15];
    }
                    /* try { // try from 00b62f10 to 00b62f1f has its CatchHandler @ 00b631f8 */
    bVar3 = FUN_010972a4(param_1,&local_c0,0);
    *(byte *)(param_1 + 10) = bVar3 & 1;
    if ((bVar3 & 1) == 0) goto LAB_00b63018;
    if ((*(int *)(param_1 + 0xe) != 0) &&
       ((psVar10 = (short *)param_1[0xd], (char)*psVar10 == '2' ||
        ((*(int *)(param_1 + 0xe) == 3 && (*psVar10 == 0x3033 && (char)psVar10[1] == '4'))))))
    goto LAB_00b62e64;
    if (*(char *)((long)param_1 + 0x17) != '\0') {
                    /* WARNING: Subroutine does not return */
      FUN_0107f824("/builds/master/acrobits/ali/src/ali_optional.h",0x8e0000002e);
    }
    local_e8 = (char *)CONCAT44(local_e8._4_4_,7);
    local_f0 = "message";
                    /* try { // try from 00b62f88 to 00b62f93 has its CatchHandler @ 00b63158 */
    iVar5 = FUN_0070c664(param_1,&local_f0);
    if (iVar5 == *(int *)(param_1 + 1)) goto LAB_00b62e64;
    if (*(char *)((long)param_1 + 0x17) != '\0') {
                    /* try { // try from 00b63128 to 00b6313b has its CatchHandler @ 00b63154 */
                    /* WARNING: Subroutine does not return */
      FUN_0107f824("/builds/master/acrobits/ali/src/ali_optional.h",0x8e0000002e);
    }
    local_80 = "message";
    local_78 = 7;
                    /* try { // try from 00b62fb4 to 00b62fbf has its CatchHandler @ 00b6315c */
    iVar5 = FUN_0070c664(param_1,&local_80);
    if (iVar5 == *(int *)(param_1 + 1)) {
      local_f0 = (char *)((ulong)local_f0 & 0xffffffff00000000);
                    /* try { // try from 00b62fd0 to 00b62fdf has its CatchHandler @ 00b63140 */
      FUN_008bee48(param_1,&local_80,&local_f0);
                    /* try { // try from 00b62fe0 to 00b62fe7 has its CatchHandler @ 00b6313c */
      FUN_01096c14(&local_f0);
                    /* try { // try from 00b62fe8 to 00b62ff3 has its CatchHandler @ 00b6315c */
      iVar5 = FUN_0070c664(param_1,&local_80);
      pcVar9 = (char *)0x0;
      if (iVar5 != *(int *)(param_1 + 1)) {
        pcVar9 = *param_1 + (long)iVar5 * 0x28 + 0x10;
      }
    }
    else {
      pcVar9 = *param_1 + (long)iVar5 * 0x28 + 0x10;
    }
                    /* try { // try from 00b630b8 to 00b630bf has its CatchHandler @ 00b6315c */
    FUN_010968bc(&local_70,pcVar9);
  }
  FUN_0121cd54(ppcVar14,&local_70,0,0x7fffffff);
  FUN_0121c4d4(&local_70);
LAB_00b6306c:
  FUN_006a769c(auStack_90);
  FUN_0121c4d4(&local_a0);
  FUN_0121c4d4(&local_b0);
  return;
}

