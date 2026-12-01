// rea decompile_all
// name: FUN_00d3010c
// address: 0xd3010c
// body: available
// range: 0xd3010c-0xd3081f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_00d3010c(long param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;
  int iVar6;
  long lVar7;
  undefined8 uVar8;
  char cVar9;
  undefined4 uVar10;
  undefined4 *local_1f0;
  int local_1e8;
  char *local_1e0;
  undefined4 local_1d8;
  char *local_1d0;
  undefined4 local_1c8;
  char *local_1c0;
  undefined4 local_1b8;
  char *local_1b0;
  undefined4 local_1a8;
  char *local_1a0;
  undefined4 local_198;
  char *local_190;
  undefined4 local_188;
  char *local_180;
  undefined4 local_178;
  char *local_170;
  undefined4 local_168;
  long local_160 [6];
  undefined2 local_130;
  undefined4 *local_128;
  int local_120;
  undefined4 *local_118;
  int local_110;
  undefined2 local_108;
  undefined4 *local_100;
  int local_f8;
  undefined4 *local_f0;
  int local_e8;
  char *local_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 *local_d0;
  undefined8 uStack_c8;
  char *local_c0;
  undefined4 local_b8;
  char *local_b0;
  undefined8 uStack_a8;
  char *local_a0;
  undefined8 uStack_98;
  undefined4 *local_88;
  int iStack_80;
  undefined4 uStack_7c;
  char *local_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  
  local_130 = *(undefined2 *)(param_1 + 0xa78);
  FUN_0121c350(&local_128,param_1 + 0xa80,0,0x7fffffff);
                    /* try { // try from 00d3015c to 00d3016b has its CatchHandler @ 00d30850 */
  FUN_0121c350(&local_118,param_1 + 0xa90,0,0x7fffffff);
  local_108 = *(undefined2 *)(param_1 + 0xaa0);
                    /* try { // try from 00d3017c to 00d3018b has its CatchHandler @ 00d30840 */
  FUN_0121c350(&local_100,param_1 + 0xaa8,0,0x7fffffff);
                    /* try { // try from 00d30198 to 00d301a7 has its CatchHandler @ 00d30830 */
  FUN_0121c350(&local_f0,param_1 + 0xab8,0,0x7fffffff);
  if (*(long *)(param_1 + 0x1398) == 0) {
    cVar9 = false;
    local_130 = 0;
    lVar7 = *(long *)(param_1 + 0x1500);
    if (lVar7 == 0) goto LAB_00d30290;
LAB_00d30210:
    FUN_00dcae84(lVar7,&local_130);
    if (((char)local_108 == '\0') || (*(long *)(param_1 + 0x1488) == 0)) {
      bVar4 = false;
    }
    else {
      iVar6 = *(int *)(*(long *)(param_1 + 0x1488) + 4);
      bVar4 = iVar6 == 4 || iVar6 == 2;
    }
    if ((local_108._1_1_ == '\0') || (*(long *)(param_1 + 0x1488) == 0)) {
      bVar5 = false;
    }
    else {
      bVar5 = *(int *)(*(long *)(param_1 + 0x1488) + 4) - 3U < 2;
    }
    local_108 = CONCAT11(bVar5,bVar4);
    cVar9 = (char)local_130;
  }
  else {
                    /* try { // try from 00d301b0 to 00d3040f has its CatchHandler @ 00d30868 */
    FUN_00d70420(*(long *)(param_1 + 0x1398),&local_130);
    cVar9 = false;
    if ((char)local_130 != '\0') {
      cVar9 = false;
      if (*(long *)(param_1 + 0x1320) != 0) {
        iVar6 = *(int *)(*(long *)(param_1 + 0x1320) + 4);
        cVar9 = iVar6 == 4 || iVar6 == 2;
      }
    }
    bVar4 = false;
    if (local_130._1_1_ != '\0') {
      bVar4 = false;
      if (*(long *)(param_1 + 0x1320) != 0) {
        bVar4 = *(int *)(*(long *)(param_1 + 0x1320) + 4) - 3U < 2;
      }
    }
    local_130 = CONCAT11(bVar4,cVar9);
    lVar7 = *(long *)(param_1 + 0x1500);
    if (lVar7 != 0) goto LAB_00d30210;
LAB_00d30290:
    bVar5 = false;
    bVar4 = false;
    local_108 = 0;
  }
  if ((cVar9 == *(char *)(param_1 + 0xa78)) && (local_130._1_1_ == *(char *)(param_1 + 0xa79))) {
    puVar2 = &DAT_002bc31a;
    if (local_128 != (undefined4 *)0x0) {
      puVar2 = local_128;
    }
    puVar1 = &DAT_002bc31a;
    if (*(undefined4 **)(param_1 + 0xa80) != (undefined4 *)0x0) {
      puVar1 = *(undefined4 **)(param_1 + 0xa80);
    }
    if ((local_120 == *(int *)(param_1 + 0xa88)) &&
       ((local_120 == 0 || (iVar6 = memcmp(puVar2,puVar1,(long)local_120), iVar6 == 0)))) {
      puVar2 = &DAT_002bc31a;
      if (local_118 != (undefined4 *)0x0) {
        puVar2 = local_118;
      }
      puVar1 = &DAT_002bc31a;
      if (*(undefined4 **)(param_1 + 0xa90) != (undefined4 *)0x0) {
        puVar1 = *(undefined4 **)(param_1 + 0xa90);
      }
      if ((local_110 == *(int *)(param_1 + 0xa98)) &&
         ((((local_110 == 0 || (iVar6 = memcmp(puVar2,puVar1,(long)local_110), iVar6 == 0)) &&
           (bVar4 == (bool)*(char *)(param_1 + 0xaa0))) &&
          (bVar5 == (bool)*(char *)(param_1 + 0xaa1))))) {
        puVar2 = &DAT_002bc31a;
        if (local_100 != (undefined4 *)0x0) {
          puVar2 = local_100;
        }
        puVar1 = &DAT_002bc31a;
        if (*(undefined4 **)(param_1 + 0xaa8) != (undefined4 *)0x0) {
          puVar1 = *(undefined4 **)(param_1 + 0xaa8);
        }
        if ((local_f8 == *(int *)(param_1 + 0xab0)) &&
           ((local_f8 == 0 || (iVar6 = memcmp(puVar2,puVar1,(long)local_f8), iVar6 == 0)))) {
          puVar2 = &DAT_002bc31a;
          if (local_f0 != (undefined4 *)0x0) {
            puVar2 = local_f0;
          }
          puVar1 = &DAT_002bc31a;
          if (*(undefined4 **)(param_1 + 0xab8) != (undefined4 *)0x0) {
            puVar1 = *(undefined4 **)(param_1 + 0xab8);
          }
          if ((local_e8 == *(int *)(param_1 + 0xac0)) &&
             ((local_e8 == 0 || (iVar6 = memcmp(puVar2,puVar1,(long)local_e8), iVar6 == 0)))) {
            uVar8 = 0;
            goto LAB_00d307d4;
          }
        }
      }
    }
  }
  *(undefined2 *)(param_1 + 0xa78) = local_130;
  FUN_0121cbc8(param_1 + 0xa80,&local_128,0,0x7fffffff);
  FUN_0121cbc8(param_1 + 0xa90,&local_118,0,0x7fffffff);
  *(undefined2 *)(param_1 + 0xaa0) = local_108;
  FUN_0121cbc8(param_1 + 0xaa8,&local_100,0,0x7fffffff);
  FUN_0121cbc8(param_1 + 0xab8,&local_f0,0,0x7fffffff);
                    /* try { // try from 00d30410 to 00d3043b has its CatchHandler @ 00d30864 */
  uVar8 = FUN_0108f990(0);
  FUN_01092b54(local_160,"/builds/master/acrobits/siplib/src/Rtp.cpp",0x18f00000002a,param_1 + 0x10,
               0,uVar8);
  if (local_160[0] != 0) {
    uVar3 = *(uint *)(param_1 + 0x988);
    if (uVar3 < 7) {
      local_a0 = (&PTR_s_NotInitialized_013e65f0)[(int)uVar3];
      uVar10 = *(undefined4 *)(&DAT_002d8640 + (long)(int)uVar3 * 4);
    }
    else {
      uVar10 = 3;
      local_a0 = "!!!";
    }
    uStack_98 = CONCAT44(uStack_98._4_4_,uVar10);
    local_78 = "State";
    uStack_70 = 5;
    local_88 = (undefined4 *)&DAT_0029b1fb;
    iStack_80 = 3;
                    /* try { // try from 00d304b0 to 00d305db has its CatchHandler @ 00d30870 */
    FUN_008bcf9c(local_160,&local_78,&local_88,&local_a0);
    lVar7 = local_160[0];
    local_e0 = "%{}";
    local_78 = (char *)0x0;
    uStack_70 = 0;
    uStack_d8 = 3;
    uStack_98 = CONCAT44(uStack_d4,3);
    local_88 = (undefined4 *)0x0;
    iStack_80 = 0;
    local_a0 = "%{}";
    FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
    uStack_a8 = CONCAT44(uStack_6c,uStack_70);
    lVar7 = lVar7 + 0x40;
    local_b0 = local_78;
    FUN_0117db64(lVar7,&local_b0);
    uStack_c8 = CONCAT44(uStack_7c,iStack_80);
    local_b8 = 0x20;
    local_c0 = "Rtp::Session::collectMediaStatus";
    local_d0 = local_88;
    FUN_0117d7a0(lVar7,&local_c0,&local_d0);
    FUN_0117dc58(lVar7,&local_e0);
    local_e0 = "%{}";
    local_78 = (char *)0x0;
    uStack_70 = 0;
    uStack_d8 = 3;
    uStack_98._0_4_ = 3;
    uStack_98._4_4_ = uStack_d4;
    local_88 = (undefined4 *)0x0;
    iStack_80 = 0;
    local_a0 = "%{}";
    FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
    uStack_a8._0_4_ = uStack_70;
    uStack_a8._4_4_ = uStack_6c;
    lVar7 = local_160[0] + 0x40;
    local_b0 = local_78;
    FUN_0117db64(lVar7,&local_b0);
    uStack_c8._0_4_ = iStack_80;
    uStack_c8._4_4_ = uStack_7c;
    local_b8 = 0x16;
    local_c0 = "\nMedia status changed.";
    local_d0 = local_88;
    FUN_0117d7a0(lVar7,&local_c0,&local_d0);
    FUN_0117dc58(lVar7,&local_e0);
    bVar4 = *(char *)(param_1 + 0xa78) != '\0';
    local_170 = "Audio Incoming";
    local_78 = "Inactive";
    if (bVar4) {
      local_78 = "Active";
    }
    uStack_70 = 8;
    if (bVar4) {
      uStack_70 = 6;
    }
    iStack_80 = *(int *)(param_1 + 0xa88);
    puVar2 = &DAT_002bc31a;
    if (*(undefined4 **)(param_1 + 0xa80) != (undefined4 *)0x0) {
      puVar2 = *(undefined4 **)(param_1 + 0xa80);
    }
    local_88 = (undefined4 *)&DAT_00281d28;
    if (iStack_80 == 0) {
      iStack_80 = 1;
    }
    else {
      local_88 = puVar2;
    }
    local_178 = 8;
    local_180 = "%{}; %{}";
    local_168 = 0xe;
                    /* try { // try from 00d30664 to 00d3067b has its CatchHandler @ 00d3082c */
    uVar8 = FUN_00d487bc(local_160,&local_170,&local_180,&local_78,&local_88);
    local_188 = 0xe;
    local_198 = 8;
    bVar4 = *(char *)(param_1 + 0xa79) != '\0';
    iVar6 = *(int *)(param_1 + 0xa98);
    local_190 = "Audio Outgoing";
    uVar10 = 8;
    if (bVar4) {
      uVar10 = 6;
    }
    local_a0 = "Inactive";
    if (bVar4) {
      local_a0 = "Active";
    }
    local_1a0 = "%{}; %{}";
    puVar2 = &DAT_002bc31a;
    if (*(undefined4 **)(param_1 + 0xa90) != (undefined4 *)0x0) {
      puVar2 = *(undefined4 **)(param_1 + 0xa90);
    }
    local_b0 = &DAT_00281d28;
    if (iVar6 == 0) {
      iVar6 = 1;
    }
    else {
      local_b0 = (char *)puVar2;
    }
    uStack_98 = CONCAT44(uStack_98._4_4_,uVar10);
    uStack_a8 = CONCAT44(uStack_a8._4_4_,iVar6);
                    /* try { // try from 00d306d0 to 00d306e3 has its CatchHandler @ 00d30828 */
    uVar8 = FUN_00d487bc(uVar8,&local_190,&local_1a0,&local_a0,&local_b0);
    bVar4 = *(char *)(param_1 + 0xaa0) != '\0';
    local_c0 = "Inactive";
    if (bVar4) {
      local_c0 = "Active";
    }
    local_1b0 = "Video Incoming";
    iVar6 = *(int *)(param_1 + 0xab0);
    local_b8 = 8;
    if (bVar4) {
      local_b8 = 6;
    }
    local_1a8 = 0xe;
    puVar2 = &DAT_002bc31a;
    if (*(undefined4 **)(param_1 + 0xaa8) != (undefined4 *)0x0) {
      puVar2 = *(undefined4 **)(param_1 + 0xaa8);
    }
    local_d0 = (undefined4 *)&DAT_00281d28;
    if (iVar6 == 0) {
      iVar6 = 1;
    }
    else {
      local_d0 = puVar2;
    }
    local_1c0 = "%{}; %{}";
    local_1b8 = 8;
    uStack_c8 = CONCAT44(uStack_c8._4_4_,iVar6);
                    /* try { // try from 00d30744 to 00d30757 has its CatchHandler @ 00d30824 */
    uVar8 = FUN_00d487bc(uVar8,&local_1b0,&local_1c0,&local_c0,&local_d0);
    local_1e8 = *(int *)(param_1 + 0xac0);
    local_1c8 = 0xe;
    bVar4 = *(char *)(param_1 + 0xaa1) != '\0';
    local_1e0 = "%{}; %{}";
    local_1d0 = "Video Outgoing";
    local_e0 = "Inactive";
    if (bVar4) {
      local_e0 = "Active";
    }
    uStack_d8 = 8;
    if (bVar4) {
      uStack_d8 = 6;
    }
    local_1d8 = 8;
    puVar2 = &DAT_002bc31a;
    if (*(undefined4 **)(param_1 + 0xab8) != (undefined4 *)0x0) {
      puVar2 = *(undefined4 **)(param_1 + 0xab8);
    }
    local_1f0 = (undefined4 *)&DAT_00281d28;
    if (local_1e8 == 0) {
      local_1e8 = 1;
    }
    else {
      local_1f0 = puVar2;
    }
                    /* try { // try from 00d307ac to 00d307bf has its CatchHandler @ 00d30820 */
    FUN_00d487bc(uVar8,&local_1d0,&local_1e0,&local_e0,&local_1f0);
  }
  FUN_0109275c(local_160);
  uVar8 = 1;
LAB_00d307d4:
  FUN_0121c4d4(&local_f0);
  FUN_0121c4d4(&local_100);
  FUN_0121c4d4(&local_118);
  FUN_0121c4d4(&local_128);
  return uVar8;
}

