// rea decompile_all
// name: FUN_009b175c
// address: 0x9b175c
// body: available
// range: 0x9b175c-0x9b1c8f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_009b175c(long param_1,long *param_2,long param_3)

{
  int *piVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  long *plVar5;
  undefined8 uVar6;
  ulong uVar7;
  long *plVar8;
  char *pcVar9;
  undefined **local_110;
  long lStack_108;
  undefined1 *local_100;
  undefined8 uStack_f8;
  undefined4 local_f0;
  undefined3 uStack_ec;
  undefined ***local_e8;
  undefined **local_e0;
  long lStack_d8;
  undefined1 *local_d0;
  undefined8 uStack_c8;
  undefined4 local_c0;
  undefined3 uStack_bc;
  undefined ***local_b8;
  undefined1 auStack_b0 [16];
  undefined1 *local_a0;
  undefined4 local_98;
  undefined1 local_94 [4];
  undefined1 auStack_90 [16];
  undefined1 *local_80;
  int local_78;
  undefined1 local_74 [4];
  undefined1 auStack_70 [8];
  int local_68;
  char *local_60;
  undefined8 local_58;
  
  if (*(long *)(param_3 + 0x28) == 0) {
    uVar6 = 0;
  }
  else {
    local_60 = "avatar";
    local_58._0_4_ = 6;
    FUN_0121c414(auStack_90,&local_60);
    local_58._0_4_ = 4;
    local_60 = "_URL";
                    /* try { // try from 009b17c4 to 009b17cf has its CatchHandler @ 009b1d14 */
    FUN_0121d03c(auStack_90,&local_60);
    local_80 = local_74;
    local_78 = 0;
    local_74[0] = 0;
    FUN_0121c688(&local_80,auStack_90);
                    /* try { // try from 009b17f0 to 009b1843 has its CatchHandler @ 009b1d34 */
    iVar4 = FUN_008be8b4(param_2,&local_80);
    piVar1 = &DAT_0148bbe8;
    if (iVar4 != (int)param_2[1]) {
      piVar1 = (int *)(*param_2 + (long)iVar4 * 0x28 + 0x10);
    }
    piVar2 = piVar1 + 2;
    if (*piVar1 != 1) {
      piVar2 = (int *)&DAT_0148bc10;
    }
    FUN_0121c350(auStack_70,piVar2,0,0x7fffffff);
    FUN_0121c4d4(&local_80);
    FUN_0121c4d4(auStack_90);
    local_60 = "largeAvatar";
    local_58._0_4_ = 0xb;
                    /* try { // try from 009b186c to 009b1877 has its CatchHandler @ 009b1d0c */
    FUN_0121c414(auStack_b0,&local_60);
    local_60 = "_URL";
    local_58 = CONCAT44(local_58._4_4_,4);
                    /* try { // try from 009b1884 to 009b188f has its CatchHandler @ 009b1d00 */
    FUN_0121d03c(auStack_b0,&local_60);
    local_a0 = local_94;
    local_98 = 0;
    local_94[0] = 0;
    FUN_0121c688(&local_a0,auStack_b0);
                    /* try { // try from 009b18b0 to 009b18f7 has its CatchHandler @ 009b1d20 */
    iVar4 = FUN_008be8b4(param_2,&local_a0);
    piVar1 = &DAT_0148bbe8;
    if (iVar4 != (int)param_2[1]) {
      piVar1 = (int *)(*param_2 + (long)iVar4 * 0x28 + 0x10);
    }
    piVar2 = piVar1 + 2;
    if (*piVar1 != 1) {
      piVar2 = (int *)&DAT_0148bc10;
    }
    FUN_0121c350(&local_80,piVar2,0,0x7fffffff);
    FUN_0121c4d4(&local_a0);
    FUN_0121c4d4(auStack_b0);
    plVar8 = *(long **)(param_1 + 0x28);
    plVar5 = *(long **)(param_3 + 0x28);
    if (plVar8 != plVar5) {
      if (plVar8 != (long *)0x0) {
                    /* try { // try from 009b1924 to 009b1a33 has its CatchHandler @ 009b1d48 */
        (**(code **)(*plVar8 + 0x18))(plVar8,param_1);
        *(undefined8 *)(param_1 + 0x28) = 0;
        plVar5 = *(long **)(param_3 + 0x28);
      }
      if (plVar5 != (long *)0x0) {
        uVar6 = (**(code **)(*plVar5 + 8))(plVar5,param_1);
        *(undefined8 *)(param_1 + 0x28) = uVar6;
      }
    }
    iVar4 = FUN_0070c664(param_2,&PTR_s_contactId_013ceed8);
    piVar1 = &DAT_0148bbe8;
    if (iVar4 != (int)param_2[1]) {
      piVar1 = (int *)(*param_2 + (long)iVar4 * 0x28 + 0x10);
    }
    piVar2 = piVar1 + 2;
    if (*piVar1 != 1) {
      piVar2 = (int *)&DAT_0148bc10;
    }
    FUN_0121cbc8(param_1 + 0x30,piVar2,0,0x7fffffff);
    iVar4 = FUN_0070c664(param_2,&PTR_s_avatar_013cefb8);
    piVar1 = &DAT_0148bbe8;
    if (iVar4 != (int)param_2[1]) {
      piVar1 = (int *)(*param_2 + (long)iVar4 * 0x28 + 0x10);
    }
    piVar2 = piVar1 + 2;
    if (*piVar1 != 1) {
      piVar2 = (int *)&DAT_0148bc10;
    }
    FUN_0121cbc8(param_1 + 0x40,piVar2,0,0x7fffffff);
    iVar4 = FUN_0070c664(param_2,&PTR_s_largeAvatar_013cefc8);
    piVar1 = &DAT_0148bbe8;
    if (iVar4 != (int)param_2[1]) {
      piVar1 = (int *)(*param_2 + (long)iVar4 * 0x28 + 0x10);
    }
    piVar2 = piVar1 + 2;
    if (*piVar1 != 1) {
      piVar2 = (int *)&DAT_0148bc10;
    }
    FUN_0121cbc8(param_1 + 0x50,piVar2,0,0x7fffffff);
    if (local_68 == 0) {
      uVar6 = 0;
    }
    else {
                    /* try { // try from 009b1a50 to 009b1a5b has its CatchHandler @ 009b1cfc */
      FUN_009b1d64(&local_60,param_1 + 0x80);
      pcVar3 = local_60;
      local_60 = (char *)0x0;
      pcVar9 = *(char **)(param_1 + 0x70);
      *(char **)(param_1 + 0x70) = pcVar3;
      if ((pcVar9 != pcVar3) && (pcVar9 != (char *)0x0)) {
        FUN_010ebbbc(pcVar9);
        operator_delete(pcVar9);
        pcVar3 = local_60;
        if (local_60 != (char *)0x0) {
          FUN_010ebbbc(local_60);
          operator_delete(pcVar3);
        }
      }
      local_b8 = &local_e0;
      local_c0 = 0;
      uStack_bc = 0;
      local_e0 = &PTR_LAB_013d0bd0;
      local_d0 = &LAB_009b1f34;
      uStack_c8 = 0;
      local_60 = (char *)0x0;
      local_58 = 0;
                    /* try { // try from 009b1ac0 to 009b1acf has its CatchHandler @ 009b1ce4 */
      lStack_d8 = param_1;
      uVar7 = FUN_009b1e44(*(undefined8 *)(param_1 + 0x70),auStack_70,&local_e0,&local_60);
      FUN_009673c4(&local_60);
      if (local_b8 != (undefined ***)0x0) {
                    /* try { // try from 009b1aec to 009b1af3 has its CatchHandler @ 009b1cc4 */
        (*(code *)(*local_b8)[3])(local_b8,&local_e0);
        local_b8 = (undefined ***)0x0;
      }
      if ((uVar7 & 1) == 0) {
        local_60 = *(char **)(param_1 + 0x70);
        *(undefined8 *)(param_1 + 0x70) = 0;
                    /* try { // try from 009b1b34 to 009b1b3f has its CatchHandler @ 009b1ca8 */
        FUN_009b23e8(param_1 + 0x80,&local_60);
        pcVar3 = local_60;
        if (local_60 != (char *)0x0) {
          FUN_010ebbbc(local_60);
          operator_delete(pcVar3);
        }
        uVar6 = 0;
      }
      else {
        uVar6 = 1;
      }
    }
    if (local_78 != 0) {
                    /* try { // try from 009b1b70 to 009b1b7b has its CatchHandler @ 009b1ce0 */
      FUN_009b1d64(&local_60,param_1 + 0x80);
      pcVar3 = local_60;
      local_60 = (char *)0x0;
      pcVar9 = *(char **)(param_1 + 0x78);
      *(char **)(param_1 + 0x78) = pcVar3;
      if ((pcVar9 != pcVar3) && (pcVar9 != (char *)0x0)) {
        FUN_010ebbbc(pcVar9);
        operator_delete(pcVar9);
        pcVar3 = local_60;
        if (local_60 != (char *)0x0) {
          FUN_010ebbbc(local_60);
          operator_delete(pcVar3);
        }
      }
      local_e8 = &local_110;
      local_f0 = 0;
      uStack_ec = 0;
      local_110 = &PTR_LAB_013d0bd0;
      local_100 = &LAB_009b1f34;
      uStack_f8 = 0;
      local_60 = (char *)0x0;
      local_58 = 0;
                    /* try { // try from 009b1be0 to 009b1bef has its CatchHandler @ 009b1cc8 */
      lStack_108 = param_1;
      uVar7 = FUN_009b1e44(*(undefined8 *)(param_1 + 0x78),&local_80,&local_110,&local_60);
      FUN_009673c4(&local_60);
      if (local_e8 != (undefined ***)0x0) {
                    /* try { // try from 009b1c0c to 009b1c13 has its CatchHandler @ 009b1cc0 */
        (*(code *)(*local_e8)[3])(local_e8,&local_110);
        local_e8 = (undefined ***)0x0;
      }
      if ((uVar7 & 1) == 0) {
        local_60 = *(char **)(param_1 + 0x78);
        *(undefined8 *)(param_1 + 0x78) = 0;
                    /* try { // try from 009b1c34 to 009b1c3f has its CatchHandler @ 009b1c90 */
        FUN_009b23e8(param_1 + 0x80,&local_60);
        pcVar3 = local_60;
        if (local_60 != (char *)0x0) {
          FUN_010ebbbc(local_60);
          operator_delete(pcVar3);
        }
      }
      else {
        uVar6 = 1;
      }
    }
    FUN_0121c4d4(&local_80);
    FUN_0121c4d4(auStack_70);
  }
  return uVar6;
}

