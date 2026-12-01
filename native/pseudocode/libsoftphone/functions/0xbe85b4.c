// rea decompile_all
// name: FUN_00be85b4
// address: 0xbe85b4
// body: available
// range: 0xbe85b4-0xbe8d03 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00be85b4(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  int iVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  long *plVar5;
  undefined8 *puVar6;
  long *plVar7;
  undefined **local_1f0;
  undefined8 *puStack_1e8;
  undefined1 *local_1e0;
  undefined8 uStack_1d8;
  undefined4 local_1d0;
  undefined3 uStack_1cc;
  undefined ***local_1c8;
  undefined **local_1c0;
  undefined8 *puStack_1b8;
  undefined1 *local_1b0;
  undefined8 uStack_1a8;
  undefined4 local_1a0;
  undefined3 uStack_19c;
  undefined ***local_198;
  undefined **local_190;
  undefined8 *puStack_188;
  undefined1 *local_180;
  undefined8 uStack_178;
  undefined4 local_170;
  undefined3 uStack_16c;
  undefined ***local_168;
  undefined **local_160;
  undefined8 *puStack_158;
  undefined1 *local_150;
  undefined8 uStack_148;
  undefined4 local_140;
  undefined3 uStack_13c;
  undefined ***local_138;
  undefined8 *local_130;
  undefined **local_128;
  undefined8 *local_120;
  undefined1 *local_118;
  undefined8 local_110;
  undefined4 local_108;
  undefined3 uStack_104;
  undefined ***local_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined7 uStack_e0;
  undefined1 uStack_d9;
  undefined7 uStack_d8;
  long *local_d0;
  undefined **local_c8;
  undefined8 *puStack_c0;
  undefined1 *local_b8;
  undefined8 uStack_b0;
  undefined4 local_a8;
  undefined3 uStack_a4;
  undefined ***local_a0;
  undefined **local_98;
  undefined8 *puStack_90;
  undefined1 *local_88;
  undefined8 uStack_80;
  undefined4 local_78;
  undefined3 uStack_74;
  undefined ***local_70;
  
  *(undefined4 *)(param_1 + 2) = 0;
  param_1[4] = 0;
  param_1[3] = 0;
  *param_1 = &PTR_FUN_013dd5d8;
  param_1[1] = param_2;
  param_1[6] = 0;
  param_1[5] = 0;
  *(undefined8 *)((long)param_1 + 0x37) = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 1;
  param_1[0xc] = param_4;
  param_1[0xd] = param_3;
                    /* try { // try from 00be860c to 00be8617 has its CatchHandler @ 00be8ee0 */
  FUN_00be8ee8(param_1 + 0xe,param_5);
  local_98 = &PTR_LAB_013dd628;
  local_70 = &local_98;
  param_1[0x25] = 0;
  param_1[0x24] = 0;
  param_1[0x27] = 0;
  param_1[0x26] = 0;
  param_1[0x1b] = 0;
  param_1[0x1a] = 0;
  plVar5 = param_1 + 0x1e;
  param_1[0x1f] = 0;
  *plVar5 = 0;
  param_1[0x21] = 0;
  param_1[0x20] = 0;
  param_1[0x23] = 0;
  param_1[0x22] = 0;
  param_1[0x1d] = 0;
  param_1[0x1c] = 0;
  *(undefined8 *)((long)param_1 + 0x144) = 0;
  *(undefined8 *)((long)param_1 + 0x13c) = 0;
  local_78 = 0;
  uStack_74 = 0;
  local_88 = &LAB_00be8fec;
  uStack_80 = 0;
                    /* try { // try from 00be8670 to 00be867f has its CatchHandler @ 00be8ed0 */
  local_130 = param_1;
  puStack_90 = param_1;
  FUN_00bee02c(param_1[1] + 8,&local_130,&local_98);
  if (local_70 != (undefined ***)0x0) {
                    /* try { // try from 00be8690 to 00be8697 has its CatchHandler @ 00be8de8 */
    (*(code *)(*local_70)[3])(local_70,&local_98);
    local_70 = (undefined ***)0x0;
  }
  local_c8 = &PTR_LAB_013dd668;
  local_a0 = &local_c8;
  local_a8 = 0;
  uStack_a4 = 0;
  local_b8 = &LAB_00be903c;
  uStack_b0 = 0;
                    /* try { // try from 00be86d4 to 00be86df has its CatchHandler @ 00be8ec0 */
  local_130 = param_1;
  puStack_c0 = param_1;
  FUN_00bee808(param_1[1] + 0x18,&local_130,&local_c8);
  if (local_a0 != (undefined ***)0x0) {
                    /* try { // try from 00be86f0 to 00be86f7 has its CatchHandler @ 00be8de4 */
    (*(code *)(*local_a0)[3])(local_a0,&local_c8);
    local_a0 = (undefined ***)0x0;
  }
  puVar6 = (undefined8 *)param_1[0xb];
  local_138 = &local_160;
  local_150 = &LAB_00be9144;
  uStack_148 = 0;
  local_118 = &LAB_00be9144;
  local_110 = 0;
  iVar1 = *(int *)(param_1 + 0x1f);
  param_1[0xb] = (long)puVar6 + 1;
  local_100 = &local_128;
  local_140 = 0;
  uStack_13c = 0;
  local_160 = &PTR_LAB_013dd6a8;
  local_108 = 0;
  uStack_104 = 0;
  local_128 = &PTR_LAB_013dd6a8;
  uStack_f0 = 0;
  local_f8 = 0;
  uStack_e0 = 0;
  local_e8 = 0;
  uStack_d9 = 0;
  uStack_d8 = 0;
  local_d0 = (long *)0x0;
  puStack_158 = param_1;
  local_130 = puVar6;
  local_120 = param_1;
  if (iVar1 == *(int *)((long)param_1 + 0xfc)) {
                    /* try { // try from 00be8770 to 00be8783 has its CatchHandler @ 00be8e28 */
    FUN_00bef7c8(plVar5,iVar1,0,&local_130);
    plVar7 = (long *)0x0;
    if (local_d0 != (long *)0x0) {
                    /* try { // try from 00be879c to 00be879f has its CatchHandler @ 00be8dc0 */
      (**(code **)(*local_d0 + 0x18))(local_d0,&local_f8);
      local_d0 = (long *)0x0;
      plVar7 = local_d0;
    }
  }
  else {
    lVar4 = *plVar5;
    plVar7 = (long *)(lVar4 + (long)iVar1 * 0x68);
    *plVar7 = (long)puVar6;
    plVar7[4] = 0;
    plVar7[3] = 0;
    *(undefined8 *)((long)plVar7 + 0x27) = 0;
    plVar7[2] = 0;
    plVar7[1] = 0;
    plVar7[6] = 0;
    if (local_100 != (undefined ***)0x0) {
                    /* try { // try from 00be87ec to 00be87f3 has its CatchHandler @ 00be8e28 */
      lVar2 = FUN_00bef674(FUN_00bef674,local_100,plVar7 + 1);
      plVar7[6] = lVar2;
      local_100 = (undefined ***)0x0;
    }
    lVar4 = lVar4 + (long)iVar1 * 0x68;
    *(undefined8 *)(lVar4 + 0x40) = 0;
    *(undefined8 *)(lVar4 + 0x38) = 0;
    *(undefined8 *)(lVar4 + 0x57) = 0;
    *(undefined8 *)(lVar4 + 0x50) = 0;
    *(undefined8 *)(lVar4 + 0x48) = 0;
    *(undefined8 *)(lVar4 + 0x60) = 0;
    if (local_d0 != (long *)0x0) {
                    /* try { // try from 00be882c to 00be882f has its CatchHandler @ 00be8d94 */
      uVar3 = (**(code **)(*local_d0 + 0x10))();
      *(undefined8 *)(lVar4 + 0x60) = uVar3;
      local_d0 = (long *)0x0;
    }
    *(int *)(param_1 + 0x1f) = *(int *)(param_1 + 0x1f) + 1;
    plVar7 = local_d0;
  }
  local_d0 = plVar7;
  if (local_100 != (undefined ***)0x0) {
                    /* try { // try from 00be885c to 00be885f has its CatchHandler @ 00be8de0 */
    (*(code *)(*local_100)[3])(local_100,&local_128);
  }
  local_100 = (undefined ***)0x0;
  if (local_138 != (undefined ***)0x0) {
                    /* try { // try from 00be8874 to 00be887b has its CatchHandler @ 00be8ddc */
    (*(code *)(*local_138)[3])(local_138,&local_160);
    local_138 = (undefined ***)0x0;
  }
  local_168 = &local_190;
  local_170 = 0;
  uStack_16c = 0;
  local_180 = &LAB_00be9368;
  uStack_178 = 0;
  local_100 = &local_128;
  local_118 = &LAB_00be9368;
  iVar1 = *(int *)(param_1 + 0x1f);
  local_190 = &PTR_LAB_013dd6a8;
  local_108 = 0;
  uStack_104 = 0;
  local_128 = &PTR_LAB_013dd6a8;
  local_110 = 0;
  uStack_f0 = 0;
  local_f8 = 0;
  uStack_e0 = 0;
  local_e8 = 0;
  uStack_d9 = 0;
  uStack_d8 = 0;
  local_d0 = (long *)0x0;
  puStack_188 = param_1;
  if (iVar1 == *(int *)((long)param_1 + 0xfc)) {
                    /* try { // try from 00be88e4 to 00be88f7 has its CatchHandler @ 00be8e14 */
    local_130 = puVar6;
    local_120 = param_1;
    FUN_00bef7c8(plVar5,iVar1,0,&local_130);
    plVar7 = (long *)0x0;
    if (local_d0 != (long *)0x0) {
                    /* try { // try from 00be8910 to 00be8913 has its CatchHandler @ 00be8d90 */
      (**(code **)(*local_d0 + 0x18))(local_d0,&local_f8);
      local_d0 = (long *)0x0;
      plVar7 = local_d0;
    }
  }
  else {
    lVar4 = *plVar5;
    plVar7 = (long *)(lVar4 + (long)iVar1 * 0x68);
    *plVar7 = (long)puVar6;
    plVar7[4] = 0;
    plVar7[3] = 0;
    *(undefined8 *)((long)plVar7 + 0x27) = 0;
    plVar7[2] = 0;
    plVar7[1] = 0;
    plVar7[6] = 0;
    local_130 = puVar6;
    local_120 = param_1;
    if (local_100 != (undefined ***)0x0) {
                    /* try { // try from 00be8960 to 00be8967 has its CatchHandler @ 00be8e14 */
      lVar2 = FUN_00bef674(FUN_00bef674,local_100,plVar7 + 1);
      plVar7[6] = lVar2;
      local_100 = (undefined ***)0x0;
    }
    lVar4 = lVar4 + (long)iVar1 * 0x68;
    *(undefined8 *)(lVar4 + 0x40) = 0;
    *(undefined8 *)(lVar4 + 0x38) = 0;
    *(undefined8 *)(lVar4 + 0x57) = 0;
    *(undefined8 *)(lVar4 + 0x50) = 0;
    *(undefined8 *)(lVar4 + 0x48) = 0;
    *(undefined8 *)(lVar4 + 0x60) = 0;
    if (local_d0 != (long *)0x0) {
                    /* try { // try from 00be89a0 to 00be89a3 has its CatchHandler @ 00be8d64 */
      uVar3 = (**(code **)(*local_d0 + 0x10))();
      *(undefined8 *)(lVar4 + 0x60) = uVar3;
      local_d0 = (long *)0x0;
    }
    *(int *)(param_1 + 0x1f) = *(int *)(param_1 + 0x1f) + 1;
    plVar7 = local_d0;
  }
  local_d0 = plVar7;
  if (local_100 != (undefined ***)0x0) {
                    /* try { // try from 00be89d0 to 00be89d3 has its CatchHandler @ 00be8dd8 */
    (*(code *)(*local_100)[3])(local_100,&local_128);
  }
  local_100 = (undefined ***)0x0;
  if (local_168 != (undefined ***)0x0) {
                    /* try { // try from 00be89e8 to 00be89ef has its CatchHandler @ 00be8dd4 */
    (*(code *)(*local_168)[3])(local_168,&local_190);
    local_168 = (undefined ***)0x0;
  }
  local_198 = &local_1c0;
  local_1a0 = 0;
  uStack_19c = 0;
  local_1b0 = &LAB_00be9530;
  uStack_1a8 = 0;
  local_100 = &local_128;
  local_118 = &LAB_00be9530;
  iVar1 = *(int *)(param_1 + 0x1f);
  local_1c0 = &PTR_LAB_013dd6a8;
  local_108 = 0;
  uStack_104 = 0;
  local_128 = &PTR_LAB_013dd6a8;
  local_110 = 0;
  uStack_f0 = 0;
  local_f8 = 0;
  uStack_e0 = 0;
  local_e8 = 0;
  uStack_d9 = 0;
  uStack_d8 = 0;
  local_d0 = (long *)0x0;
  puStack_1b8 = param_1;
  if (iVar1 == *(int *)((long)param_1 + 0xfc)) {
                    /* try { // try from 00be8a58 to 00be8a6b has its CatchHandler @ 00be8e00 */
    local_130 = puVar6;
    local_120 = param_1;
    FUN_00bef7c8(plVar5,iVar1,0,&local_130);
    plVar7 = (long *)0x0;
    if (local_d0 != (long *)0x0) {
                    /* try { // try from 00be8a84 to 00be8a87 has its CatchHandler @ 00be8d60 */
      (**(code **)(*local_d0 + 0x18))(local_d0,&local_f8);
      local_d0 = (long *)0x0;
      plVar7 = local_d0;
    }
  }
  else {
    lVar4 = *plVar5;
    plVar7 = (long *)(lVar4 + (long)iVar1 * 0x68);
    *plVar7 = (long)puVar6;
    plVar7[4] = 0;
    plVar7[3] = 0;
    *(undefined8 *)((long)plVar7 + 0x27) = 0;
    plVar7[2] = 0;
    plVar7[1] = 0;
    plVar7[6] = 0;
    local_130 = puVar6;
    local_120 = param_1;
    if (local_100 != (undefined ***)0x0) {
                    /* try { // try from 00be8ad4 to 00be8adb has its CatchHandler @ 00be8e00 */
      lVar2 = FUN_00bef674(FUN_00bef674,local_100,plVar7 + 1);
      plVar7[6] = lVar2;
      local_100 = (undefined ***)0x0;
    }
    lVar4 = lVar4 + (long)iVar1 * 0x68;
    *(undefined8 *)(lVar4 + 0x40) = 0;
    *(undefined8 *)(lVar4 + 0x38) = 0;
    *(undefined8 *)(lVar4 + 0x57) = 0;
    *(undefined8 *)(lVar4 + 0x50) = 0;
    *(undefined8 *)(lVar4 + 0x48) = 0;
    *(undefined8 *)(lVar4 + 0x60) = 0;
    if (local_d0 != (long *)0x0) {
                    /* try { // try from 00be8b14 to 00be8b17 has its CatchHandler @ 00be8d34 */
      uVar3 = (**(code **)(*local_d0 + 0x10))();
      *(undefined8 *)(lVar4 + 0x60) = uVar3;
      local_d0 = (long *)0x0;
    }
    *(int *)(param_1 + 0x1f) = *(int *)(param_1 + 0x1f) + 1;
    plVar7 = local_d0;
  }
  local_d0 = plVar7;
  if (local_100 != (undefined ***)0x0) {
                    /* try { // try from 00be8b44 to 00be8b47 has its CatchHandler @ 00be8dd0 */
    (*(code *)(*local_100)[3])(local_100,&local_128);
  }
  local_100 = (undefined ***)0x0;
  if (local_198 != (undefined ***)0x0) {
                    /* try { // try from 00be8b5c to 00be8b63 has its CatchHandler @ 00be8dcc */
    (*(code *)(*local_198)[3])(local_198,&local_1c0);
    local_198 = (undefined ***)0x0;
  }
  local_1c8 = &local_1f0;
  local_1d0 = 0;
  uStack_1cc = 0;
  local_1e0 = &LAB_00be99c8;
  uStack_1d8 = 0;
  local_100 = &local_128;
  local_118 = &LAB_00be99c8;
  iVar1 = *(int *)(param_1 + 0x1f);
  local_1f0 = &PTR_LAB_013dd6a8;
  local_108 = 0;
  uStack_104 = 0;
  local_128 = &PTR_LAB_013dd6a8;
  local_110 = 0;
  uStack_f0 = 0;
  local_f8 = 0;
  uStack_e0 = 0;
  local_e8 = 0;
  uStack_d9 = 0;
  uStack_d8 = 0;
  local_d0 = (long *)0x0;
  puStack_1e8 = param_1;
  if (iVar1 == *(int *)((long)param_1 + 0xfc)) {
                    /* try { // try from 00be8bcc to 00be8bdf has its CatchHandler @ 00be8dec */
    local_130 = puVar6;
    local_120 = param_1;
    FUN_00bef7c8(plVar5,iVar1,0,&local_130);
    plVar5 = (long *)0x0;
    if (local_d0 != (long *)0x0) {
                    /* try { // try from 00be8bf8 to 00be8bfb has its CatchHandler @ 00be8d30 */
      (**(code **)(*local_d0 + 0x18))(local_d0,&local_f8);
      local_d0 = (long *)0x0;
      plVar5 = local_d0;
    }
  }
  else {
    lVar4 = *plVar5;
    plVar5 = (long *)(lVar4 + (long)iVar1 * 0x68);
    *plVar5 = (long)puVar6;
    plVar5[4] = 0;
    plVar5[3] = 0;
    *(undefined8 *)((long)plVar5 + 0x27) = 0;
    plVar5[2] = 0;
    plVar5[1] = 0;
    plVar5[6] = 0;
    local_130 = puVar6;
    local_120 = param_1;
    if (local_100 != (undefined ***)0x0) {
                    /* try { // try from 00be8c48 to 00be8c4f has its CatchHandler @ 00be8dec */
      lVar2 = FUN_00bef674(FUN_00bef674,local_100,plVar5 + 1);
      plVar5[6] = lVar2;
      local_100 = (undefined ***)0x0;
    }
    lVar4 = lVar4 + (long)iVar1 * 0x68;
    *(undefined8 *)(lVar4 + 0x40) = 0;
    *(undefined8 *)(lVar4 + 0x38) = 0;
    *(undefined8 *)(lVar4 + 0x57) = 0;
    *(undefined8 *)(lVar4 + 0x50) = 0;
    *(undefined8 *)(lVar4 + 0x48) = 0;
    *(undefined8 *)(lVar4 + 0x60) = 0;
    if (local_d0 != (long *)0x0) {
                    /* try { // try from 00be8c88 to 00be8c8b has its CatchHandler @ 00be8d04 */
      uVar3 = (**(code **)(*local_d0 + 0x10))();
      *(undefined8 *)(lVar4 + 0x60) = uVar3;
      local_d0 = (long *)0x0;
    }
    *(int *)(param_1 + 0x1f) = *(int *)(param_1 + 0x1f) + 1;
    plVar5 = local_d0;
  }
  local_d0 = plVar5;
  if (local_100 != (undefined ***)0x0) {
                    /* try { // try from 00be8cb8 to 00be8cbb has its CatchHandler @ 00be8dc8 */
    (*(code *)(*local_100)[3])(local_100,&local_128);
  }
  local_100 = (undefined ***)0x0;
  if (local_1c8 != (undefined ***)0x0) {
                    /* try { // try from 00be8cd0 to 00be8cd7 has its CatchHandler @ 00be8dc4 */
    (*(code *)(*local_1c8)[3])(local_1c8,&local_1f0);
    local_1c8 = (undefined ***)0x0;
  }
                    /* try { // try from 00be8cdc to 00be8ce3 has its CatchHandler @ 00be8eb8 */
  FUN_00bea3d0(param_1);
  return;
}

