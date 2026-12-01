// rea decompile_all
// name: FUN_010ec9dc
// address: 0x10ec9dc
// body: available
// range: 0x10ec9dc-0x10ece73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_010ec9dc(char *param_1,undefined8 param_2,undefined8 *param_3,undefined8 *param_4,char *param_5,
            char *param_6,long *param_7)

{
  undefined4 uVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  long *plVar5;
  undefined1 *puVar6;
  long *plVar7;
  undefined8 uVar8;
  void *pvVar9;
  undefined1 auStack_c0 [16];
  undefined4 *local_b0;
  undefined4 local_a8;
  undefined1 auStack_a0 [16];
  undefined1 auStack_90 [16];
  undefined1 auStack_80 [16];
  char *local_70;
  undefined8 local_68;
  char *local_60;
  undefined8 local_58;
  
  puVar6 = auStack_c0;
  if ((*(uint *)(param_1 + 0x46c) | 2) == 2) {
    if (*param_7 == 0) {
      uVar8 = FUN_0107e9fc(2);
      local_70 = "/builds/master/acrobits/ali/src/ali_net_http.cpp";
      local_60 = "done.is_null()";
      local_68 = 0xc3100000030;
      local_58 = CONCAT44(local_58._4_4_,0xe);
      FUN_0121c414(auStack_90,&local_60);
                    /* try { // try from 010ecd48 to 010ecd5f has its CatchHandler @ 010ece8c */
      FUN_010ec610(param_1,2,uVar8,&local_70,auStack_90);
      puVar6 = auStack_90;
    }
    else if ((*(long **)(param_5 + 0x10) == (long *)0x0) ||
            (lVar3 = (**(code **)(**(long **)(param_5 + 0x10) + 0x10))(), lVar3 != 0)) {
      local_b0 = &DAT_002bc31a;
      if ((undefined4 *)*param_3 != (undefined4 *)0x0) {
        local_b0 = (undefined4 *)*param_3;
      }
      local_a8 = *(undefined4 *)(param_3 + 1);
      uVar4 = FUN_01224320(param_1 + 0x490,&local_b0);
      if ((uVar4 & 1) != 0) {
        plVar7 = (long *)*param_7;
        *param_7 = 0;
        plVar5 = *(long **)(param_1 + 0x598);
        *(long **)(param_1 + 0x598) = plVar7;
        if ((plVar5 != plVar7) && (plVar5 != (long *)0x0)) {
          (**(code **)(*plVar5 + 8))();
        }
        if (*(int *)(param_1 + 0x46c) != 1) {
          FUN_010ec54c(param_1);
          *(undefined4 *)(param_1 + 0x468) = *(undefined4 *)(param_1 + 0x46c);
          param_1[0x46c] = '\x01';
          param_1[0x46d] = '\0';
          param_1[0x46e] = '\0';
          param_1[0x46f] = '\0';
        }
        FUN_0121cbc8(param_1 + 0x480,param_2,0,0x7fffffff);
        uVar8 = *(undefined8 *)(param_1 + 0x510);
        *(undefined8 *)(param_1 + 0x510) = *param_4;
        *param_4 = uVar8;
        uVar1 = *(undefined4 *)(param_1 + 0x518);
        *(undefined4 *)(param_1 + 0x518) = *(undefined4 *)(param_4 + 1);
        *(undefined4 *)(param_4 + 1) = uVar1;
        uVar1 = *(undefined4 *)(param_1 + 0x51c);
        *(undefined4 *)(param_1 + 0x51c) = *(undefined4 *)((long)param_4 + 0xc);
        *(undefined4 *)((long)param_4 + 0xc) = uVar1;
        if (param_1 + 0x520 != param_5) {
          pvVar9 = *(void **)(param_1 + 0x520);
          *(undefined8 *)(param_1 + 0x520) = *(undefined8 *)param_5;
          *(void **)param_5 = pvVar9;
          uVar1 = *(undefined4 *)(param_1 + 0x528);
          *(undefined4 *)(param_1 + 0x528) = *(undefined4 *)(param_5 + 8);
          *(undefined4 *)(param_5 + 8) = uVar1;
          iVar2 = *(int *)(param_1 + 0x52c);
          *(undefined4 *)(param_1 + 0x52c) = *(undefined4 *)(param_5 + 0xc);
          param_5[0] = '\0';
          param_5[1] = '\0';
          param_5[2] = '\0';
          param_5[3] = '\0';
          param_5[4] = '\0';
          param_5[5] = '\0';
          param_5[6] = '\0';
          param_5[7] = '\0';
          param_5[8] = '\0';
          param_5[9] = '\0';
          param_5[10] = '\0';
          param_5[0xb] = '\0';
          param_5[0xc] = '\0';
          param_5[0xd] = '\0';
          param_5[0xe] = '\0';
          param_5[0xf] = '\0';
          if (iVar2 != 0) {
            memset(pvVar9,0,(long)iVar2);
          }
          if (pvVar9 != (void *)0x0) {
            operator_delete__(pvVar9);
          }
        }
        plVar7 = *(long **)(param_5 + 0x10);
        param_5[0x10] = '\0';
        param_5[0x11] = '\0';
        param_5[0x12] = '\0';
        param_5[0x13] = '\0';
        param_5[0x14] = '\0';
        param_5[0x15] = '\0';
        param_5[0x16] = '\0';
        param_5[0x17] = '\0';
        plVar5 = *(long **)(param_1 + 0x530);
        *(long **)(param_1 + 0x530) = plVar7;
        if ((plVar5 != plVar7) && (plVar5 != (long *)0x0)) {
          (**(code **)(*plVar5 + 8))();
        }
        *(undefined8 *)(param_1 + 0x538) = *(undefined8 *)(param_5 + 0x18);
        if (param_1 + 0x570 != param_6) {
          pvVar9 = *(void **)(param_1 + 0x570);
          *(undefined8 *)(param_1 + 0x570) = *(undefined8 *)param_6;
          *(void **)param_6 = pvVar9;
          uVar1 = *(undefined4 *)(param_1 + 0x578);
          *(undefined4 *)(param_1 + 0x578) = *(undefined4 *)(param_6 + 8);
          *(undefined4 *)(param_6 + 8) = uVar1;
          iVar2 = *(int *)(param_1 + 0x57c);
          *(undefined4 *)(param_1 + 0x57c) = *(undefined4 *)(param_6 + 0xc);
          param_6[0] = '\0';
          param_6[1] = '\0';
          param_6[2] = '\0';
          param_6[3] = '\0';
          param_6[4] = '\0';
          param_6[5] = '\0';
          param_6[6] = '\0';
          param_6[7] = '\0';
          param_6[8] = '\0';
          param_6[9] = '\0';
          param_6[10] = '\0';
          param_6[0xb] = '\0';
          param_6[0xc] = '\0';
          param_6[0xd] = '\0';
          param_6[0xe] = '\0';
          param_6[0xf] = '\0';
          if (iVar2 != 0) {
            memset(pvVar9,0,(long)iVar2);
          }
          if (pvVar9 != (void *)0x0) {
            operator_delete__(pvVar9);
          }
        }
        plVar7 = *(long **)(param_6 + 0x10);
        param_6[0x10] = '\0';
        param_6[0x11] = '\0';
        param_6[0x12] = '\0';
        param_6[0x13] = '\0';
        param_6[0x14] = '\0';
        param_6[0x15] = '\0';
        param_6[0x16] = '\0';
        param_6[0x17] = '\0';
        plVar5 = *(long **)(param_1 + 0x580);
        *(long **)(param_1 + 0x580) = plVar7;
        if ((plVar5 != plVar7) && (plVar5 != (long *)0x0)) {
          (**(code **)(*plVar5 + 8))();
        }
        plVar5 = *(long **)(param_1 + 0x5e0);
        param_1[0x5b0] = '\0';
        param_1[0x5b1] = '\0';
        param_1[0x5b2] = '\0';
        param_1[0x5b3] = '\0';
        param_1[0x5e0] = '\0';
        param_1[0x5e1] = '\0';
        param_1[0x5e2] = '\0';
        param_1[0x5e3] = '\0';
        param_1[0x5e4] = '\0';
        param_1[0x5e5] = '\0';
        param_1[0x5e6] = '\0';
        param_1[0x5e7] = '\0';
        *(undefined4 *)(param_1 + 0x5b4) = *(undefined4 *)param_1;
        if (plVar5 != (long *)0x0) {
          (**(code **)(*plVar5 + 8))();
        }
        FUN_010ee95c(param_1 + 0x5b8,*(long *)(param_1 + 0x5b8) + 8,
                     *(long *)(param_1 + 0x5b8) + 0x18);
        if (*(int *)(param_1 + 0x4a8) != 0 || *(int *)(param_1 + 0x4b8) != 0) {
          FUN_010ee95c(param_1 + 0x5b8,param_1 + 0x4a0,param_1 + 0x4b0);
        }
        if (DAT_0148bc20 < DAT_0141d750) {
          DAT_0148bc20 = DAT_0148bc20 + 1;
          *(char **)(param_1 + 0x5e8) = param_1;
          FUN_010eceac(param_1);
          return 1;
        }
        if (DAT_0148bc28 == (char *)0x0) {
          *(char **)(param_1 + 0x5e8) = param_1;
          DAT_0148bc28 = param_1;
          return 1;
        }
        local_60 = param_1;
        FUN_010eff40((long)DAT_0148bc28 + 0x5f0,&local_60);
        *(char **)(param_1 + 0x5e8) = param_1;
        return 1;
      }
      local_58 = 0xc4400000030;
      local_60 = "/builds/master/acrobits/ali/src/ali_net_http.cpp";
      FUN_0121c350(auStack_c0,param_3,0,0x7fffffff);
                    /* try { // try from 010ecd94 to 010ecdaf has its CatchHandler @ 010ece80 */
      FUN_010ec610(param_1,1,&PTR_PTR_0141d748,&local_60,auStack_c0);
    }
    else {
      uVar8 = FUN_0107e9fc(2);
      local_70 = "/builds/master/acrobits/ali/src/ali_net_http.cpp";
      local_60 = "Seekable body source required.";
      local_68 = 0xc3b00000030;
      local_58 = CONCAT44(local_58._4_4_,0x1e);
      FUN_0121c414(auStack_a0,&local_60);
                    /* try { // try from 010ecdfc to 010ece13 has its CatchHandler @ 010ece74 */
      FUN_010ec610(param_1,2,uVar8,&local_70,auStack_a0);
      puVar6 = auStack_a0;
    }
  }
  else {
    uVar8 = FUN_0107e9fc(2);
    local_70 = "/builds/master/acrobits/ali/src/ali_net_http.cpp";
    local_60 = "Bad state.";
    local_68 = 0xc2800000030;
    local_58 = CONCAT44(local_58._4_4_,10);
    FUN_0121c414(auStack_80,&local_60);
                    /* try { // try from 010ecce4 to 010eccfb has its CatchHandler @ 010ece98 */
    FUN_010ec610(param_1,2,uVar8,&local_70,auStack_80);
    puVar6 = auStack_80;
  }
  FUN_0121c4d4(puVar6);
  return 0;
}

