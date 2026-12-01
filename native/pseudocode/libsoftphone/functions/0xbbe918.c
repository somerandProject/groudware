// rea decompile_all
// name: FUN_00bbe918
// address: 0xbbe918
// body: available
// range: 0xbbe918-0xbbed67 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00bbe918(undefined8 param_1,long param_2)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  long *plVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long *local_198;
  undefined4 local_190;
  undefined3 uStack_18c;
  undefined1 local_189;
  undefined4 local_188;
  undefined4 uStack_184;
  int local_180;
  int iStack_17c;
  undefined3 uStack_178;
  undefined1 local_175;
  undefined7 local_174;
  undefined1 uStack_16d;
  undefined7 uStack_16c;
  undefined1 local_165;
  long *local_160;
  long *local_158;
  char *local_150;
  long local_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined7 uStack_130;
  undefined1 local_129;
  undefined7 uStack_128;
  undefined1 local_121;
  undefined4 local_120;
  undefined3 uStack_11c;
  undefined1 local_119;
  undefined8 local_118;
  undefined4 local_110;
  undefined3 uStack_10c;
  undefined1 local_109;
  undefined7 local_108;
  undefined1 uStack_101;
  undefined7 uStack_100;
  undefined1 local_f9;
  undefined7 local_f8;
  undefined1 uStack_f1;
  undefined7 uStack_f0;
  undefined1 local_e9;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined7 uStack_d0;
  undefined1 uStack_c9;
  undefined7 uStack_c8;
  undefined1 local_c1;
  undefined4 local_c0;
  undefined7 uStack_bc;
  undefined1 local_b5;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined1 *local_70;
  undefined4 local_68;
  undefined1 local_64 [4];
  undefined1 *local_60;
  undefined4 local_58;
  undefined1 local_54 [4];
  
  local_138 = 0;
  uStack_130 = 0;
  local_c0 = 0;
  uStack_bc = 0x10001000000;
  local_70 = local_64;
  local_129 = 0;
  uStack_128 = 0;
  local_121 = 1;
  local_60 = local_54;
  uStack_11c = 0;
  local_110 = 0;
  uStack_10c = 0;
  local_108 = 0;
  uStack_101 = 0;
  uStack_100 = 0;
  local_f9 = 1;
  local_f8 = 0;
  uStack_f1 = 0;
  uStack_f0 = 0;
  local_e9 = 1;
  uStack_d0 = 0;
  local_d8 = 0;
  uStack_e0 = 0;
  local_e8 = 0;
  uStack_c9 = 0;
  uStack_c8 = 0;
  local_c1 = 1;
  local_b5 = 1;
  uStack_a8 = 0;
  local_b0 = 0;
  uStack_98 = 0;
  local_a0 = 0;
  uStack_88 = 0;
  local_90 = 0;
  uStack_78 = 0;
  local_80 = 0;
  local_68 = 0;
  local_64[0] = 0;
  local_58 = 0;
  local_120 = 1;
  local_54[0] = 0;
  local_119 = 0;
  local_150 = "recording";
  local_109 = 0;
  local_148 = CONCAT44(local_148._4_4_,9);
                    /* try { // try from 00bbe9f4 to 00bbe9ff has its CatchHandler @ 00bbeda4 */
  local_118 = param_1;
  FUN_0121c414(&local_198,&local_150);
  local_188 = 0;
  uStack_184 = 0;
  local_180 = 0;
  iStack_17c = 0;
                    /* try { // try from 00bbea08 to 00bbea17 has its CatchHandler @ 00bbed8c */
  FUN_006aaa40(&local_b0,&local_198,0);
  if (local_180 != 0) {
    iVar1 = local_180 + -1;
    local_180 = iVar1;
    FUN_0121c4d4(CONCAT44(uStack_184,local_188) + (long)iVar1 * 0x10);
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar7 = (long)local_180;
      local_180 = (int)(lVar7 + -1);
      FUN_0121c4d4(CONCAT44(uStack_184,local_188) + (lVar7 + -1) * 0x10);
    }
  }
  pvVar3 = (void *)CONCAT44(uStack_184,local_188);
  if (iStack_17c != 0) {
    memset(pvVar3,0,(long)iStack_17c << 4);
    pvVar3 = (void *)CONCAT44(uStack_184,local_188);
  }
  if (pvVar3 != (void *)0x0) {
    operator_delete__(pvVar3);
  }
  local_188 = 0xffffffff;
  uStack_184 = 0xffffffff;
  local_180 = 0x7fffffff;
  iStack_17c = 0x3fffffff;
  FUN_0121c4d4(&local_198);
  local_150 = "recordingUploaded";
  local_148 = CONCAT44(local_148._4_4_,0x11);
                    /* try { // try from 00bbeab0 to 00bbeabb has its CatchHandler @ 00bbed84 */
  FUN_0121c414(&local_198,&local_150);
  local_188 = 0;
  uStack_184 = 0;
  local_180 = 0;
  iStack_17c = 0;
                    /* try { // try from 00bbeac8 to 00bbead7 has its CatchHandler @ 00bbed80 */
  FUN_006aaa40(&local_a0,&local_198,0);
  if (local_180 != 0) {
    iVar1 = local_180 + -1;
    local_180 = iVar1;
    FUN_0121c4d4(CONCAT44(uStack_184,local_188) + (long)iVar1 * 0x10);
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar7 = (long)local_180;
      local_180 = (int)(lVar7 + -1);
      FUN_0121c4d4(CONCAT44(uStack_184,local_188) + (lVar7 + -1) * 0x10);
    }
  }
  pvVar3 = (void *)CONCAT44(uStack_184,local_188);
  if (iStack_17c != 0) {
    memset(pvVar3,0,(long)iStack_17c << 4);
    pvVar3 = (void *)CONCAT44(uStack_184,local_188);
  }
  if (pvVar3 != (void *)0x0) {
    operator_delete__(pvVar3);
  }
  local_180 = 0x7fffffff;
  iStack_17c = 0x3fffffff;
  local_188 = 0xffffffff;
  uStack_184 = 0xffffffff;
  FUN_0121c4d4(&local_198);
  local_150 = (char *)((ulong)local_150 & 0xffffffff00000000);
  local_148 = 0;
  local_140 = 0;
                    /* try { // try from 00bbeb58 to 00bbeb5b has its CatchHandler @ 00bbedac */
  plVar4 = (long *)FUN_00bb8570();
  uStack_184 = 0;
  local_180 = 0;
  iStack_17c = 0;
  uStack_178 = 0;
  local_174 = 0;
  local_189 = 1;
  local_188 = 1;
  local_175 = 1;
  local_165 = 1;
  uStack_16d = 0;
  uStack_16c = 0;
  local_160 = (long *)0x0;
  local_158 = (long *)0x0;
  local_198 = (long *)&DAT_100000000000000;
  local_190 = 0;
  uStack_18c = 0;
                    /* try { // try from 00bbeba0 to 00bbebaf has its CatchHandler @ 00bbed70 */
  (**(code **)(*plVar4 + 0x10))(plVar4,&local_150,&local_138,&local_198);
  plVar4 = local_158;
  if (local_158 != (long *)0x0) {
    if ((int)local_158[0x14] - 1U < 2) {
                    /* try { // try from 00bbebc8 to 00bbebcf has its CatchHandler @ 00bbed6c */
      FUN_0096ea60(local_158);
    }
    iVar1 = *(int *)((long)plVar4 + 0xa4);
    iVar2 = iVar1 + -1;
    *(int *)((long)plVar4 + 0xa4) = iVar2;
    if (iVar2 == 0 || iVar1 < 1) {
      (**(code **)(*plVar4 + 8))(plVar4);
    }
  }
  plVar4 = local_160;
  if (local_160 != (long *)0x0) {
    if ((int)local_160[0x14] - 1U < 2) {
                    /* try { // try from 00bbec08 to 00bbec0f has its CatchHandler @ 00bbed68 */
      FUN_0096ea60(local_160);
    }
    iVar1 = *(int *)((long)plVar4 + 0xa4);
    iVar2 = iVar1 + -1;
    *(int *)((long)plVar4 + 0xa4) = iVar2;
    if (iVar2 == 0 || iVar1 < 1) {
      (**(code **)(*plVar4 + 8))(plVar4);
    }
  }
  if (0 < (int)local_140) {
    lVar8 = 0;
    lVar7 = 0;
    do {
      local_198 = *(long **)(local_148 + lVar8);
      if (local_198 == (long *)0x0) {
        local_198 = (long *)0x0;
      }
      else {
        *(int *)((long)local_198 + 0xa4) = *(int *)((long)local_198 + 0xa4) + 1;
      }
                    /* try { // try from 00bbec84 to 00bbecb7 has its CatchHandler @ 00bbedb8 */
      uVar5 = FUN_00bb83d4();
      lVar6 = FUN_00906d14(uVar5,&local_198);
      plVar4 = local_198;
      if (lVar6 == 0) {
        iVar1 = *(int *)(param_2 + 0x20);
        if (iVar1 == *(int *)(param_2 + 0x24)) {
          FUN_00a807b8((long *)(param_2 + 0x18),(long)iVar1,0,&local_198,1);
          plVar4 = local_198;
        }
        else {
          *(long **)(*(long *)(param_2 + 0x18) + (long)iVar1 * 8) = local_198;
          if (local_198 != (long *)0x0) {
            *(int *)((long)local_198 + 0xa4) = *(int *)((long)local_198 + 0xa4) + 1;
          }
          *(int *)(param_2 + 0x20) = iVar1 + 1;
        }
      }
      local_198 = plVar4;
      if (plVar4 != (long *)0x0) {
        if ((int)plVar4[0x14] - 1U < 2) {
                    /* try { // try from 00bbecd0 to 00bbecd7 has its CatchHandler @ 00bbedb4 */
          FUN_0096ea60(plVar4);
        }
        iVar1 = *(int *)((long)plVar4 + 0xa4);
        iVar2 = iVar1 + -1;
        *(int *)((long)plVar4 + 0xa4) = iVar2;
        if (iVar2 == 0 || iVar1 < 1) {
          (**(code **)(*plVar4 + 8))(plVar4);
        }
      }
      lVar7 = lVar7 + 1;
      lVar8 = lVar8 + 0x10;
    } while (lVar7 < (int)local_140);
  }
                    /* try { // try from 00bbed2c to 00bbed2f has its CatchHandler @ 00bbedac */
  lVar7 = FUN_00bb8570();
  *(undefined8 *)(param_2 + 0x28) = *(undefined8 *)(lVar7 + 0x10);
  FUN_00777e34(&local_148);
  FUN_006b0e70(&local_138);
  return;
}

