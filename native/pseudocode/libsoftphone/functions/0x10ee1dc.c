// rea decompile_all
// name: FUN_010ee1dc
// address: 0x10ee1dc
// body: available
// range: 0x10ee1dc-0x10ee8f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10ee668 to 0x10eceac FUN_010eceac (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010ee1dc(long param_1)

{
  long lVar1;
  long lVar2;
  int *piVar3;
  short *psVar4;
  int iVar5;
  ulong uVar6;
  long *plVar7;
  undefined4 *puVar8;
  void *__s;
  undefined *local_1a8;
  undefined4 local_1a0;
  undefined *local_198;
  undefined4 local_190;
  undefined4 *local_188;
  undefined4 local_180;
  undefined1 *local_178;
  undefined4 local_170;
  undefined1 local_16c [4];
  undefined1 *local_168;
  undefined4 local_160;
  undefined1 local_15c [4];
  undefined1 *local_158;
  undefined4 local_150;
  undefined1 local_14c [4];
  undefined1 *local_148;
  undefined4 local_140;
  undefined1 local_13c [4];
  undefined1 *local_138;
  undefined4 local_130;
  undefined1 local_12c [4];
  undefined1 *local_128;
  undefined4 local_120;
  undefined1 local_11c [4];
  undefined1 *local_118;
  undefined4 local_110;
  undefined1 local_10c [4];
  undefined1 *local_108;
  undefined4 local_100;
  undefined1 local_fc [4];
  undefined *local_f8;
  undefined4 local_f0;
  char *local_e8;
  undefined4 local_e0;
  undefined4 *local_d8;
  undefined4 local_d0;
  undefined4 *local_c8;
  undefined4 local_c0;
  undefined4 *local_b8;
  undefined4 local_b0;
  undefined4 *local_a8;
  undefined4 local_a0;
  undefined4 *local_98;
  undefined4 local_90;
  undefined4 *local_88;
  undefined4 local_80;
  undefined4 *local_78;
  undefined4 local_70;
  
  if (*(int *)(param_1 + 0x3a0) == 3) {
    psVar4 = (short *)&DAT_002bc31a;
    if (*(short **)(param_1 + 0x398) != (short *)0x0) {
      psVar4 = *(short **)(param_1 + 0x398);
    }
    if (*psVar4 == 0x3034 && (char)psVar4[1] == '1') {
      plVar7 = *(long **)(param_1 + 0x5e0);
      if (plVar7 == (long *)0x0) {
        FUN_010eea48(param_1 + 0x5b8,param_1 + 0x68);
        plVar7 = *(long **)(param_1 + 0x5e0);
        if (plVar7 == (long *)0x0) goto LAB_010ee6b0;
      }
      uVar6 = (**(code **)(*plVar7 + 0x18))(plVar7,param_1 + 0x68);
      if ((uVar6 & 1) != 0) {
        *(undefined4 *)(param_1 + 0x548) = 0;
        *(undefined4 *)(param_1 + 0x544) = 0;
        *(undefined8 *)(param_1 + 0x558) = 0;
        *(undefined8 *)(param_1 + 0x568) = 0;
        *(undefined8 *)(param_1 + 0x560) = 0;
        if ((*(long **)(param_1 + 0x530) != (long *)0x0) &&
           (plVar7 = (long *)(**(code **)(**(long **)(param_1 + 0x530) + 0x10))(),
           plVar7 != (long *)0x0)) {
          (**(code **)(*plVar7 + 0x20))(plVar7,-*(long *)(param_1 + 0x538));
        }
        *(undefined4 *)(param_1 + 0x578) = 0;
        *(undefined4 *)(param_1 + 0x468) = 2;
        FUN_010eceac(param_1);
        return;
      }
      goto LAB_010ee6b0;
    }
  }
  if (*(long **)(param_1 + 0x5e0) != (long *)0x0) {
    (**(code **)(**(long **)(param_1 + 0x5e0) + 0x20))();
  }
  if (*(int *)(param_1 + 0x5b4) <= *(int *)(param_1 + 0x5b0)) {
LAB_010ee6b0:
    if (*(int *)(param_1 + 0x46c) != 2) {
      FUN_010ec54c(param_1);
      *(undefined4 *)(param_1 + 0x468) = *(undefined4 *)(param_1 + 0x46c);
      *(undefined4 *)(param_1 + 0x46c) = 2;
    }
    FUN_0109f05c(param_1 + 0x588);
    return;
  }
  lVar1 = param_1 + 0x398;
  psVar4 = (short *)&DAT_002bc31a;
  if (*(short **)(param_1 + 0x398) != (short *)0x0) {
    psVar4 = *(short **)(param_1 + 0x398);
  }
  if ((*(int *)(param_1 + 0x3a0) != 3) ||
     ((((*psVar4 != 0x3033 || (char)psVar4[1] != '1' &&
        (*psVar4 != 0x3033 || (char)psVar4[1] != '2')) &&
       (*psVar4 != 0x3033 || (char)psVar4[1] != '3')) &&
      (*psVar4 != 0x3033 || (char)psVar4[1] != '7')))) {
    local_f0 = 3;
    local_f8 = &DAT_0027d5c6;
    uVar6 = FUN_0091930c(lVar1,&local_f8);
    if ((uVar6 & 1) == 0) goto LAB_010ee6b0;
  }
  local_e8 = "Location";
  local_e0 = 8;
  iVar5 = FUN_010f6a84(param_1 + 0x3b8,&local_e8,0);
  if ((*(int *)(param_1 + 0x3c0) <= iVar5) || (*(long *)(param_1 + 0x3b8) == 0)) goto LAB_010ee6b0;
  local_178 = local_16c;
  local_168 = local_15c;
  local_170 = 0;
  local_16c[0] = 0;
  local_160 = 0;
  *(int *)(param_1 + 0x5b0) = *(int *)(param_1 + 0x5b0) + 1;
  local_158 = local_14c;
  local_15c[0] = 0;
  local_150 = 0;
  local_148 = local_13c;
  local_14c[0] = 0;
  local_140 = 0;
  local_138 = local_12c;
  local_13c[0] = 0;
  local_130 = 0;
  local_128 = local_11c;
  local_12c[0] = 0;
  local_120 = 0;
  local_118 = local_10c;
  local_108 = local_fc;
  local_11c[0] = 0;
  local_110 = 0;
  local_10c[0] = 0;
  lVar2 = *(long *)(param_1 + 0x3b8) + (long)iVar5 * 0x20;
  local_100 = 0;
  local_fc[0] = 0;
  puVar8 = *(undefined4 **)(lVar2 + 0x10);
  local_180 = *(undefined4 *)(lVar2 + 0x18);
  local_188 = &DAT_002bc31a;
  if (puVar8 != (undefined4 *)0x0) {
    local_188 = puVar8;
  }
                    /* try { // try from 010ee40c to 010ee58f has its CatchHandler @ 010ee900 */
  uVar6 = FUN_01224320(&local_178,&local_188);
  if ((uVar6 & 1) == 0) {
    FUN_0121c4d4(&local_108);
    FUN_0121c4d4(&local_118);
    FUN_0121c4d4(&local_128);
    FUN_0121c4d4(&local_138);
    FUN_0121c4d4(&local_148);
    FUN_0121c4d4(&local_158);
    FUN_0121c4d4(&local_168);
    FUN_0121c4d4(&local_178);
    goto LAB_010ee6b0;
  }
  local_e0 = *(undefined4 *)(param_1 + 0x498);
  local_d0 = *(undefined4 *)(param_1 + 0x4a8);
  local_e8 = "";
  if (*(char **)(param_1 + 0x490) != (char *)0x0) {
    local_e8 = *(char **)(param_1 + 0x490);
  }
  local_c0 = *(undefined4 *)(param_1 + 0x4b8);
  local_d8 = &DAT_002bc31a;
  if (*(undefined4 **)(param_1 + 0x4a0) != (undefined4 *)0x0) {
    local_d8 = *(undefined4 **)(param_1 + 0x4a0);
  }
  local_c8 = &DAT_002bc31a;
  if (*(undefined4 **)(param_1 + 0x4b0) != (undefined4 *)0x0) {
    local_c8 = *(undefined4 **)(param_1 + 0x4b0);
  }
  local_b0 = *(undefined4 *)(param_1 + 0x4c8);
  local_b8 = &DAT_002bc31a;
  if (*(undefined4 **)(param_1 + 0x4c0) != (undefined4 *)0x0) {
    local_b8 = *(undefined4 **)(param_1 + 0x4c0);
  }
  local_a0 = *(undefined4 *)(param_1 + 0x4d8);
  local_a8 = &DAT_002bc31a;
  if (*(undefined4 **)(param_1 + 0x4d0) != (undefined4 *)0x0) {
    local_a8 = *(undefined4 **)(param_1 + 0x4d0);
  }
  local_90 = *(undefined4 *)(param_1 + 0x4e8);
  local_98 = &DAT_002bc31a;
  if (*(undefined4 **)(param_1 + 0x4e0) != (undefined4 *)0x0) {
    local_98 = *(undefined4 **)(param_1 + 0x4e0);
  }
  local_80 = *(undefined4 *)(param_1 + 0x4f8);
  local_88 = &DAT_002bc31a;
  if (*(undefined4 **)(param_1 + 0x4f0) != (undefined4 *)0x0) {
    local_88 = *(undefined4 **)(param_1 + 0x4f0);
  }
  local_70 = *(undefined4 *)(param_1 + 0x508);
  local_78 = &DAT_002bc31a;
  if (*(undefined4 **)(param_1 + 0x500) != (undefined4 *)0x0) {
    local_78 = *(undefined4 **)(param_1 + 0x500);
  }
  FUN_01224c18(&local_178,&local_e8);
  FUN_0121c688(param_1 + 0x490,&local_178);
  FUN_0121c688(param_1 + 0x4a0);
  FUN_0121c688(param_1 + 0x4b0);
  FUN_0121c688(param_1 + 0x4c0,&local_148);
  FUN_0121c688(param_1 + 0x4d0,&local_138);
  FUN_0121c688(param_1 + 0x4e0,&local_128);
  FUN_0121c688(param_1 + 0x4f0,&local_118);
  FUN_0121c688(param_1 + 0x500,&local_108);
  if (*(int *)(param_1 + 0x4a8) != 0 || *(int *)(param_1 + 0x4b8) != 0) {
    FUN_010ee95c(param_1 + 0x5b8,param_1 + 0x4a0,param_1 + 0x4b0);
  }
  piVar3 = &DAT_002bc31a;
  if (*(int **)(param_1 + 0x480) != (int *)0x0) {
    piVar3 = *(int **)(param_1 + 0x480);
  }
  if (*(int *)(param_1 + 0x488) == 3) {
    if ((short)*piVar3 == 0x5550 && *(char *)((long)piVar3 + 2) == 'T') goto LAB_010ee71c;
LAB_010ee794:
    *(undefined4 *)(param_1 + 0x548) = 0;
    *(undefined4 *)(param_1 + 0x544) = 0;
    *(undefined8 *)(param_1 + 0x558) = 0;
    *(undefined8 *)(param_1 + 0x568) = 0;
    *(undefined8 *)(param_1 + 0x560) = 0;
  }
  else {
    if ((*(int *)(param_1 + 0x488) != 4) || (*piVar3 != 0x54534f50)) goto LAB_010ee794;
LAB_010ee71c:
    psVar4 = (short *)&DAT_002bc31a;
    if (*(short **)(param_1 + 0x398) != (short *)0x0) {
      psVar4 = *(short **)(param_1 + 0x398);
    }
    if ((*(int *)(param_1 + 0x3a0) == 3) &&
       ((*psVar4 == 0x3033 && (char)psVar4[1] == '1' ||
        (*psVar4 == 0x3033 && (char)psVar4[1] == '7')))) goto LAB_010ee794;
    local_190 = 3;
    local_198 = &DAT_0027d5c6;
    uVar6 = FUN_0091930c(lVar1,&local_198);
    if ((uVar6 & 1) != 0) goto LAB_010ee794;
    if (*(char *)(param_1 + 4) != '\0') {
      *(undefined4 *)(param_1 + 0x548) = 0;
      *(undefined4 *)(param_1 + 0x544) = 0;
      *(undefined8 *)(param_1 + 0x558) = 0;
      *(undefined8 *)(param_1 + 0x568) = 0;
      *(undefined8 *)(param_1 + 0x560) = 0;
LAB_010ee884:
      __s = *(void **)(param_1 + 0x520);
      *(undefined8 *)(param_1 + 0x520) = 0;
      *(undefined4 *)(param_1 + 0x528) = 0;
      iVar5 = *(int *)(param_1 + 0x52c);
      *(undefined4 *)(param_1 + 0x52c) = 0;
      if (iVar5 != 0) {
        memset(__s,0,(long)iVar5);
      }
      if (__s != (void *)0x0) {
        operator_delete__(__s);
      }
      plVar7 = *(long **)(param_1 + 0x530);
      *(undefined8 *)(param_1 + 0x530) = 0;
      if (plVar7 != (long *)0x0) {
        (**(code **)(*plVar7 + 8))();
      }
      local_e0 = 3;
      local_e8 = "GET";
                    /* try { // try from 010ee8e8 to 010ee8f3 has its CatchHandler @ 010ee8f8 */
      FUN_0121cc9c(param_1 + 0x480,&local_e8);
      goto LAB_010ee7d4;
    }
    local_1a0 = 3;
    local_1a8 = &DAT_002be1dc;
    uVar6 = FUN_0091930c(lVar1,&local_1a8);
    *(undefined4 *)(param_1 + 0x548) = 0;
    *(undefined4 *)(param_1 + 0x544) = 0;
    *(undefined8 *)(param_1 + 0x558) = 0;
    *(undefined8 *)(param_1 + 0x568) = 0;
    *(undefined8 *)(param_1 + 0x560) = 0;
    if ((uVar6 & 1) == 0) goto LAB_010ee884;
  }
                    /* try { // try from 010ee7b8 to 010ee7e7 has its CatchHandler @ 010ee8fc */
  if ((*(long **)(param_1 + 0x530) != (long *)0x0) &&
     (plVar7 = (long *)(**(code **)(**(long **)(param_1 + 0x530) + 0x10))(), plVar7 != (long *)0x0))
  {
    (**(code **)(*plVar7 + 0x20))(plVar7,-*(long *)(param_1 + 0x538));
  }
LAB_010ee7d4:
  *(undefined4 *)(param_1 + 0x578) = 0;
  *(undefined4 *)(param_1 + 0x468) = 2;
  FUN_010eceac(param_1);
  FUN_0121c4d4(&local_108);
  FUN_0121c4d4(&local_118);
  FUN_0121c4d4(&local_128);
  FUN_0121c4d4(&local_138);
  FUN_0121c4d4(&local_148);
  FUN_0121c4d4(&local_158);
  FUN_0121c4d4(&local_168);
  FUN_0121c4d4(&local_178);
  return;
}

