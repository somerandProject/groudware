// rea decompile_all
// name: FUN_00beaa6c
// address: 0xbeaa6c
// body: available
// range: 0xbeaa6c-0xbeaed3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00beaa6c(long param_1,long param_2)

{
  undefined4 *__s1;
  undefined4 *__s2;
  int iVar1;
  ulong uVar2;
  undefined8 *puVar3;
  long *plVar4;
  long lVar5;
  undefined **local_190;
  long lStack_188;
  undefined8 local_180;
  undefined7 uStack_178;
  undefined1 local_171;
  undefined7 uStack_170;
  long *local_168;
  undefined **local_160;
  long lStack_158;
  undefined1 *local_150;
  undefined8 uStack_148;
  undefined4 local_140;
  undefined3 uStack_13c;
  undefined ***local_138;
  undefined **local_130;
  long lStack_128;
  undefined8 local_120;
  undefined7 uStack_118;
  undefined1 local_111;
  undefined7 uStack_110;
  undefined ***local_108;
  undefined **local_100;
  long lStack_f8;
  undefined1 *local_f0;
  undefined8 uStack_e8;
  undefined4 local_e0;
  undefined3 uStack_dc;
  undefined ***local_d8;
  char *local_d0;
  undefined8 uStack_c8;
  long local_c0;
  undefined1 *puStack_b8;
  undefined8 local_b0;
  undefined4 local_a8;
  undefined3 uStack_a4;
  long *local_a0;
  undefined **local_98;
  long local_90;
  undefined8 local_88;
  undefined7 uStack_80;
  undefined1 local_79;
  undefined7 uStack_78;
  undefined ***local_70;
  char *local_60;
  undefined4 local_58;
  char *local_50;
  int iStack_48;
  undefined4 uStack_44;
  
  local_58 = 0x38;
  local_60 = "AcrobitsContactSync::onCheckDeviceComplete, status %{s}\n";
  FUN_00652d10(&local_50,&local_60,param_2 + 0x68);
  local_d0 = "";
  if (local_50 != (char *)0x0) {
    local_d0 = local_50;
  }
  uStack_c8 = CONCAT44(uStack_c8._4_4_,iStack_48);
                    /* try { // try from 00beaad0 to 00beaad7 has its CatchHandler @ 00beaf34 */
  FUN_00c30fe4(&local_d0);
  FUN_0121c4d4(&local_50);
  iStack_48 = *(int *)(param_2 + 0x70);
  local_d0 = "";
  if (*(char **)(param_2 + 0x68) != (char *)0x0) {
    local_d0 = *(char **)(param_2 + 0x68);
  }
  local_60 = (char *)0x0;
  uStack_c8._4_4_ = uStack_44;
  local_50 = local_d0;
  uStack_c8._0_4_ = iStack_48;
  uVar2 = FUN_01051e1c(&local_60,0xffffffff80000000,0x7fffffff,&local_d0,&local_50);
  if (((uVar2 & 1) != 0) && (iStack_48 == 0)) {
    if ((int)local_60 == 0x194) {
      local_d0 = *(char **)(param_1 + 0xe8);
      local_138 = &local_160;
      uStack_c8._0_4_ = 0x13dd6a8;
      uStack_c8._4_4_ = 0;
      local_160 = &PTR_LAB_013dd6a8;
      local_150 = &LAB_00beaf48;
      uStack_148 = 0;
      puStack_b8 = &LAB_00beaf48;
      local_a0 = &uStack_c8;
      local_70 = &local_98;
      local_140 = 0;
      uStack_13c = 0;
      local_180 = 0;
      uStack_178 = 0;
      local_171 = 0;
      uStack_170 = 0;
      local_190 = &PTR_LAB_013dd790;
      local_a8 = 0;
      uStack_a4 = 0;
      local_b0 = 0;
      local_88 = 0;
      uStack_80 = 0;
      local_79 = 0;
      uStack_78 = 0;
      local_98 = &PTR_LAB_013dd790;
      lStack_188 = param_1;
      lStack_158 = param_1;
      if (*(int *)(param_1 + 0xf8) < *(int *)(param_1 + 0xfc)) {
                    /* try { // try from 00bead78 to 00bead87 has its CatchHandler @ 00beaf10 */
        local_168 = (long *)&local_190;
        local_c0 = param_1;
        local_90 = param_1;
        FUN_00bef968(param_1 + 0xf0,0,0,&local_d0);
      }
      else {
                    /* try { // try from 00beadbc to 00beadcb has its CatchHandler @ 00beaf10 */
        local_168 = (long *)&local_190;
        local_c0 = param_1;
        local_90 = param_1;
        FUN_00bef7c8(param_1 + 0xf0,0,0,&local_d0);
      }
      if (local_70 != (undefined ***)0x0) {
                    /* try { // try from 00beade4 to 00beade7 has its CatchHandler @ 00beaf0c */
        (*(code *)(*local_70)[3])(local_70,&local_98);
        local_70 = (undefined ***)0x0;
      }
      if (local_a0 != (long *)0x0) {
                    /* try { // try from 00beae04 to 00beae07 has its CatchHandler @ 00beaf08 */
        (**(code **)(*local_a0 + 0x18))(local_a0,&uStack_c8);
        local_a0 = (long *)0x0;
      }
      if (local_168 != (long *)0x0) {
                    /* try { // try from 00beae1c to 00beae23 has its CatchHandler @ 00beaf04 */
        (**(code **)(*local_168 + 0x18))(local_168,&local_190);
        local_168 = (long *)0x0;
      }
      if (local_138 != (undefined ***)0x0) {
                    /* try { // try from 00beae38 to 00beae3f has its CatchHandler @ 00beaf00 */
        (*(code *)(*local_138)[3])(local_138,&local_160);
        local_138 = (undefined ***)0x0;
      }
      goto LAB_00beab88;
    }
    if ((int)local_60 == 200) {
      plVar4 = (long *)FUN_00b63c1c(param_2);
      uStack_c8._0_4_ = 0xb;
      local_d0 = "displayName";
      iVar1 = FUN_0070c664(plVar4,&local_d0);
      lVar5 = *plVar4 + (long)iVar1 * 0x28;
      if ((iVar1 == (int)plVar4[1]) || (*(int *)(lVar5 + 0x10) != 1)) {
        iVar1 = *(int *)(param_1 + 0x10);
        *(undefined4 *)(param_1 + 0x10) = 2;
        if (iVar1 == 2) {
          return;
        }
        puVar3 = *(undefined8 **)(param_1 + 0x40);
        if (puVar3 == (undefined8 *)0x0) {
          return;
        }
        (**(code **)*puVar3)(puVar3,param_1);
        return;
      }
      iVar1 = *(int *)(lVar5 + 0x20);
      __s1 = &DAT_002bc31a;
      if (*(undefined4 **)(lVar5 + 0x18) != (undefined4 *)0x0) {
        __s1 = *(undefined4 **)(lVar5 + 0x18);
      }
      __s2 = &DAT_002bc31a;
      if (*(undefined4 **)(param_1 + 0x90) != (undefined4 *)0x0) {
        __s2 = *(undefined4 **)(param_1 + 0x90);
      }
      if ((iVar1 != *(int *)(param_1 + 0x98)) ||
         ((iVar1 != 0 && (iVar1 = memcmp(__s1,__s2,(long)iVar1), iVar1 != 0)))) {
        local_108 = &local_130;
        local_d0 = *(char **)(param_1 + 0xe8);
        local_d8 = &local_100;
        uStack_c8._0_4_ = 0x13dd6a8;
        uStack_c8._4_4_ = 0;
        local_100 = &PTR_LAB_013dd6a8;
        local_f0 = &LAB_00beaf48;
        uStack_e8 = 0;
        puStack_b8 = &LAB_00beaf48;
        local_a0 = &uStack_c8;
        local_70 = &local_98;
        local_e0 = 0;
        uStack_dc = 0;
        local_120 = 0;
        uStack_118 = 0;
        local_111 = 0;
        uStack_110 = 0;
        local_130 = &PTR_LAB_013dd750;
        local_a8 = 0;
        uStack_a4 = 0;
        local_b0 = 0;
        local_88 = 0;
        uStack_80 = 0;
        local_79 = 0;
        uStack_78 = 0;
        local_98 = &PTR_LAB_013dd750;
        lStack_128 = param_1;
        lStack_f8 = param_1;
        if (*(int *)(param_1 + 0xf8) < *(int *)(param_1 + 0xfc)) {
                    /* try { // try from 00beacd8 to 00beace7 has its CatchHandler @ 00beaee4 */
          local_c0 = param_1;
          local_90 = param_1;
          FUN_00bef968(param_1 + 0xf0,0,0,&local_d0);
        }
        else {
                    /* try { // try from 00beae48 to 00beae57 has its CatchHandler @ 00beaee4 */
          local_c0 = param_1;
          local_90 = param_1;
          FUN_00bef7c8(param_1 + 0xf0,0,0,&local_d0);
        }
        if (local_70 != (undefined ***)0x0) {
                    /* try { // try from 00beae70 to 00beae73 has its CatchHandler @ 00beaee0 */
          (*(code *)(*local_70)[3])(local_70,&local_98);
          local_70 = (undefined ***)0x0;
        }
        if (local_a0 != (long *)0x0) {
                    /* try { // try from 00beae90 to 00beae93 has its CatchHandler @ 00beaedc */
          (**(code **)(*local_a0 + 0x18))(local_a0,&uStack_c8);
          local_a0 = (long *)0x0;
        }
        if (local_108 != (undefined ***)0x0) {
                    /* try { // try from 00beaea8 to 00beaeaf has its CatchHandler @ 00beaed8 */
          (*(code *)(*local_108)[3])(local_108,&local_130);
          local_108 = (undefined ***)0x0;
        }
        if (local_d8 != (undefined ***)0x0) {
                    /* try { // try from 00beaec4 to 00beaecb has its CatchHandler @ 00beaed4 */
          (*(code *)(*local_d8)[3])(local_d8,&local_100);
          local_d8 = (undefined ***)0x0;
        }
      }
      goto LAB_00beab88;
    }
  }
  iVar1 = *(int *)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x10) = 2;
  if ((iVar1 != 2) && (puVar3 = *(undefined8 **)(param_1 + 0x40), puVar3 != (undefined8 *)0x0)) {
    (**(code **)*puVar3)(puVar3,param_1);
  }
  if (*(int *)(param_1 + 0xf8) != 0) {
    do {
      if (**(long **)(param_1 + 0xf0) != *(long *)(param_1 + 0xe8)) break;
      FUN_00befff4(param_1 + 0xf0,0,1);
    } while (*(int *)(param_1 + 0xf8) != 0);
  }
LAB_00beab88:
  FUN_00bea3d0(param_1);
  return;
}

