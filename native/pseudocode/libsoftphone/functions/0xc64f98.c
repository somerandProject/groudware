// rea decompile_all
// name: FUN_00c64f98
// address: 0xc64f98
// body: available
// range: 0xc64f98-0xc657a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c64f98(long *param_1,long param_2,long *param_3,long *param_4)

{
  undefined **ppuVar1;
  int iVar2;
  char cVar3;
  char cVar4;
  int iVar5;
  undefined8 uVar6;
  long *plVar7;
  ulong uVar8;
  long *plVar9;
  long local_138;
  char *local_130;
  undefined4 local_128;
  char *local_120;
  undefined4 local_118;
  char *local_110;
  undefined4 local_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined **local_f0;
  long *local_e8;
  long *local_e0;
  undefined **ppuStack_d8;
  undefined4 local_d0;
  undefined4 local_c8;
  char *local_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined **local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  long local_90;
  ulong uStack_88;
  undefined **local_80;
  undefined8 uStack_78;
  undefined **local_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  long local_60;
  undefined8 uStack_58;
  long local_38;
  
  if (*param_3 == 0) {
    local_60 = (long)&uStack_58 + 4;
    uStack_58 = 0;
                    /* try { // try from 00c6510c to 00c65137 has its CatchHandler @ 00c65814 */
    uVar6 = FUN_0108f990(0);
    FUN_01092bb8(&local_f0,
                 "/builds/master/acrobits/libsoftphone/shared/Call/CallRedirectionManager.cpp",
                 0x1f90000004b,&local_60,0,uVar6);
    FUN_0121c4d4(&local_60);
    if (local_f0 != (undefined **)0x0) {
                    /* try { // try from 00c65148 to 00c651d7 has its CatchHandler @ 00c65828 */
      FUN_0066bba8(&local_100,param_2);
      local_60 = 0;
      uStack_b8 = 0x48;
      local_c0 = "Redirect flow \"%{}\" has no source, ignoring redirect completion attempt.";
      uStack_78 = CONCAT44(uStack_b4,0x48);
      uStack_58 = uStack_58 & 0xffffffff00000000;
      local_70 = (undefined **)0x0;
      uStack_68 = 0;
      local_80 = (undefined **)0x2b4abd;
      FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
      ppuVar1 = local_f0 + 8;
      uStack_88 = uStack_58;
      local_90 = local_60;
      FUN_0117db64(ppuVar1,&local_90);
      uStack_a8 = CONCAT44(uStack_64,uStack_68);
      local_b0 = local_70;
      uStack_98 = uStack_f8;
      uStack_a0 = local_100;
      FUN_0117d7a0(ppuVar1,&uStack_a0,&local_b0);
      FUN_0117dc58(ppuVar1,&local_c0);
    }
LAB_00c6540c:
    FUN_0109275c(&local_f0);
    return;
  }
  if (*param_4 == 0) {
    local_60 = (long)&uStack_58 + 4;
    uStack_58 = 0;
                    /* try { // try from 00c651e8 to 00c65213 has its CatchHandler @ 00c6580c */
    uVar6 = FUN_0108f990(0);
    FUN_01092bb8(&local_f0,
                 "/builds/master/acrobits/libsoftphone/shared/Call/CallRedirectionManager.cpp",
                 0x2020000004b,&local_60,0,uVar6);
    FUN_0121c4d4(&local_60);
    if (local_f0 != (undefined **)0x0) {
                    /* try { // try from 00c65224 to 00c652b3 has its CatchHandler @ 00c65810 */
      FUN_0066bba8(&local_100,param_2);
      local_60 = 0;
      uStack_b8 = 0x48;
      local_c0 = "Redirect flow \"%{}\" has no target, ignoring redirect completion attempt.";
      uStack_78 = CONCAT44(uStack_b4,0x48);
      uStack_58 = uStack_58 & 0xffffffff00000000;
      local_70 = (undefined **)0x0;
      uStack_68 = 0;
      local_80 = (undefined **)0x29fe92;
      FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
      ppuVar1 = local_f0 + 8;
      uStack_88 = uStack_58;
      local_90 = local_60;
      FUN_0117db64(ppuVar1,&local_90);
      uStack_a8 = CONCAT44(uStack_64,uStack_68);
      local_b0 = local_70;
      uStack_98 = uStack_f8;
      uStack_a0 = local_100;
      FUN_0117d7a0(ppuVar1,&uStack_a0,&local_b0);
      FUN_0117dc58(ppuVar1,&local_c0);
    }
    goto LAB_00c6540c;
  }
  if (*param_3 == *param_4) {
    local_60 = (long)&uStack_58 + 4;
    uStack_58 = 0;
                    /* try { // try from 00c652c4 to 00c652ef has its CatchHandler @ 00c65804 */
    uVar6 = FUN_0108f990(0);
    FUN_01092bb8(&local_f0,
                 "/builds/master/acrobits/libsoftphone/shared/Call/CallRedirectionManager.cpp",
                 0x20b0000004b,&local_60,0,uVar6);
    FUN_0121c4d4(&local_60);
    if (local_f0 != (undefined **)0x0) {
                    /* try { // try from 00c65300 to 00c6538f has its CatchHandler @ 00c65808 */
      FUN_0066bba8(&local_100,param_2);
      local_60 = 0;
      uStack_b8 = 0x57;
      local_c0 = 
      "Redirect cannot have identical source and target, ignoring redirect completion attempt.";
      uStack_78 = CONCAT44(uStack_b4,0x57);
      uStack_58 = uStack_58 & 0xffffffff00000000;
      local_70 = (undefined **)0x0;
      uStack_68 = 0;
      local_80 = (undefined **)0x2a2ec9;
      FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
      ppuVar1 = local_f0 + 8;
      uStack_88 = uStack_58;
      local_90 = local_60;
      FUN_0117db64(ppuVar1,&local_90);
      uStack_a8 = CONCAT44(uStack_64,uStack_68);
      local_b0 = local_70;
      uStack_98 = uStack_f8;
      uStack_a0 = local_100;
      FUN_0117d7a0(ppuVar1,&uStack_a0,&local_b0);
      FUN_0117dc58(ppuVar1,&local_c0);
    }
    goto LAB_00c6540c;
  }
  uStack_68 = (undefined4)param_1[0xe];
  local_70 = &PTR_LAB_013ab5f0;
  cVar3 = FUN_00682260(&local_70,param_2);
  if (cVar3 != '\0') {
    if (((DAT_014247b0 & 1) == 0) && (iVar5 = __cxa_guard_acquire(&DAT_014247b0), iVar5 != 0)) {
      DAT_014247a0 = &PTR_LAB_013ab5f0;
      DAT_014247a8 = 3;
      __cxa_guard_release(&DAT_014247b0);
    }
    cVar3 = FUN_00682260(param_2,&DAT_014247a0);
    (**(code **)(*param_1 + 0x18))(&local_f0,param_1);
    if (((DAT_01424488 & 1) == 0) && (iVar5 = __cxa_guard_acquire(&DAT_01424488), iVar5 != 0)) {
      DAT_01424478 = &PTR_LAB_013ab530;
      DAT_01424480 = 3;
      __cxa_guard_release(&DAT_01424488);
    }
                    /* try { // try from 00c6504c to 00c6505b has its CatchHandler @ 00c65800 */
    cVar4 = FUN_00682260(&local_f0,&DAT_01424478);
    if ((cVar3 != '\0') || (cVar4 == '\0')) {
      local_60 = (long)&uStack_58 + 4;
      uStack_58 = 0;
                    /* try { // try from 00c653a0 to 00c653cb has its CatchHandler @ 00c657fc */
      uVar6 = FUN_0108f990(0);
      FUN_01092bb8(&local_f0,
                   "/builds/master/acrobits/libsoftphone/shared/Call/CallRedirectionManager.cpp",
                   0x21b0000004b,&local_60,0,uVar6);
      FUN_0121c4d4(&local_60);
      if (local_f0 != (undefined **)0x0) {
        local_108 = 0x36;
        local_110 = "Immediate redirect not applicable, nothing to do here.";
                    /* try { // try from 00c653f0 to 00c6540b has its CatchHandler @ 00c657f4 */
        FUN_0066bba8(&local_60,param_2);
        FUN_00c63e40(&local_f0,&local_110,&local_60);
      }
      goto LAB_00c6540c;
    }
  }
  uVar6 = FUN_00bb83d4();
  plVar7 = (long *)FUN_00906d14(uVar6,param_3);
  if (plVar7 == (long *)0x0) {
    local_60 = (long)&uStack_58 + 4;
    uStack_58 = 0;
                    /* try { // try from 00c6543c to 00c65463 has its CatchHandler @ 00c657f8 */
    uVar6 = FUN_0108f990();
    FUN_01092bb8(&local_f0,
                 "/builds/master/acrobits/libsoftphone/shared/Call/CallRedirectionManager.cpp",
                 0x2260000004b,&local_60,0,uVar6);
    FUN_0121c4d4(&local_60);
    if (local_f0 != (undefined **)0x0) {
      local_80 = &PTR_LAB_013ab5f0;
      local_118 = 0x28;
      local_120 = "%{} source is null, cancelling redirect.";
      uStack_78 = CONCAT44(uStack_78._4_4_,(int)param_1[0xe]);
                    /* try { // try from 00c65494 to 00c654af has its CatchHandler @ 00c657f0 */
      FUN_0066bba8(&local_60,&local_80);
      FUN_00c63e40(&local_f0,&local_120,&local_60);
    }
    FUN_0109275c(&local_f0);
LAB_00c654b8:
    local_f0 = &PTR_LAB_013ab5f0;
    local_e8 = (long *)CONCAT44(local_e8._4_4_,(int)param_1[0xe]);
    FUN_00c64a14(param_1,&local_f0,1);
    return;
  }
  switch(*(undefined4 *)(param_2 + 8)) {
  case 0:
    FUN_00916ab8(&local_f0,
                 "/builds/master/acrobits/libsoftphone/shared/Call/CallRedirectionManager.cpp",
                 0x2310000004b);
    if (local_f0 != (undefined **)0x0) {
      local_80 = &PTR_LAB_013ab5f0;
      local_128 = 0x34;
      local_130 = "Desired redirect flow is \"None\", nothing to do here.";
      uStack_78 = CONCAT44(uStack_78._4_4_,(int)param_1[0xe]);
                    /* try { // try from 00c650e0 to 00c650fb has its CatchHandler @ 00c657d8 */
      FUN_0066bba8(&local_60,&local_80);
      FUN_00c63e40(&local_f0,&local_130,&local_60);
    }
    goto LAB_00c6540c;
  case 1:
    local_38 = *param_4;
    if (local_38 != 0) {
      *(int *)(local_38 + 0xa4) = *(int *)(local_38 + 0xa4) + 1;
    }
    plVar9 = &local_38;
                    /* try { // try from 00c65544 to 00c6554b has its CatchHandler @ 00c657b8 */
    (**(code **)(*plVar7 + 0x148))(plVar7,&local_38);
    break;
  case 2:
    local_138 = *param_4;
    if (local_138 != 0) {
      *(int *)(local_138 + 0xa4) = *(int *)(local_138 + 0xa4) + 1;
    }
    plVar9 = &local_138;
                    /* try { // try from 00c654fc to 00c65503 has its CatchHandler @ 00c657c4 */
    (**(code **)(*plVar7 + 0x128))(plVar7,&local_138);
    break;
  case 3:
    uVar6 = FUN_00bb83d4();
    uVar8 = FUN_0090a318(uVar6,param_3,param_4);
    if ((uVar8 & 1) == 0) goto LAB_00c654b8;
  default:
    goto switchD_00c6509c_default;
  }
  FUN_0065fa9c(plVar9);
switchD_00c6509c_default:
  plVar7 = (long *)*param_3;
  if (plVar7 == (long *)0x0) {
    local_e0 = (long *)0x0;
    ppuStack_d8 = &PTR_LAB_013ab5f0;
    local_c8 = 1;
    local_f0 = &PTR_FUN_013e1448;
    local_e8 = (long *)0x0;
    local_d0 = *(undefined4 *)(param_2 + 8);
  }
  else {
    local_d0 = *(undefined4 *)(param_2 + 8);
    local_e0 = (long *)0x0;
    ppuStack_d8 = &PTR_LAB_013ab5f0;
    local_f0 = &PTR_FUN_013e1448;
    local_c8 = 1;
    *(int *)((long)plVar7 + 0xa4) = *(int *)((long)plVar7 + 0xa4) + 2;
    local_e8 = plVar7;
    if ((int)plVar7[0x14] - 1U < 2) {
                    /* try { // try from 00c65594 to 00c6559b has its CatchHandler @ 00c657b4 */
      FUN_0096ea60(plVar7);
    }
    iVar5 = *(int *)((long)plVar7 + 0xa4);
    iVar2 = iVar5 + -1;
    *(int *)((long)plVar7 + 0xa4) = iVar2;
    if (iVar2 == 0 || iVar5 < 1) {
      (**(code **)(*plVar7 + 8))(plVar7);
    }
  }
  plVar7 = local_e8;
  param_3 = (long *)*param_3;
  if (param_3 != (long *)0x0) {
    *(int *)((long)param_3 + 0xa4) = *(int *)((long)param_3 + 0xa4) + 2;
  }
  plVar9 = param_3;
  if (local_e8 != (long *)0x0) {
    plVar9 = local_e8 + 0x14;
    local_e8 = param_3;
    if ((int)*plVar9 - 1U < 2) {
                    /* try { // try from 00c65610 to 00c65617 has its CatchHandler @ 00c657b0 */
      FUN_0096ea60(plVar7);
    }
    iVar5 = *(int *)((long)plVar7 + 0xa4);
    iVar2 = iVar5 + -1;
    *(int *)((long)plVar7 + 0xa4) = iVar2;
    plVar9 = local_e8;
    if (iVar2 == 0 || iVar5 < 1) {
      (**(code **)(*plVar7 + 8))(plVar7);
      plVar9 = local_e8;
    }
  }
  local_e8 = plVar9;
  if (param_3 != (long *)0x0) {
    if ((int)param_3[0x14] - 1U < 2) {
                    /* try { // try from 00c6564c to 00c65653 has its CatchHandler @ 00c657ac */
      FUN_0096ea60(param_3);
    }
    iVar5 = *(int *)((long)param_3 + 0xa4);
    iVar2 = iVar5 + -1;
    *(int *)((long)param_3 + 0xa4) = iVar2;
    if (iVar2 == 0 || iVar5 < 1) {
      (**(code **)(*param_3 + 8))(param_3);
    }
  }
  param_4 = (long *)*param_4;
  local_e0 = param_4;
  if (param_4 != (long *)0x0) {
    *(int *)((long)param_4 + 0xa4) = *(int *)((long)param_4 + 0xa4) + 2;
    if ((int)param_4[0x14] - 1U < 2) {
                    /* try { // try from 00c65698 to 00c6569f has its CatchHandler @ 00c657a8 */
      FUN_0096ea60(param_4);
    }
    iVar5 = *(int *)((long)param_4 + 0xa4);
    iVar2 = iVar5 + -1;
    *(int *)((long)param_4 + 0xa4) = iVar2;
    if (iVar2 == 0 || iVar5 < 1) {
      (**(code **)(*param_4 + 8))(param_4);
    }
  }
  if (((DAT_01424488 & 1) == 0) && (iVar5 = __cxa_guard_acquire(&DAT_01424488), iVar5 != 0)) {
    DAT_01424478 = &PTR_LAB_013ab530;
    DAT_01424480 = 3;
    __cxa_guard_release(&DAT_01424488);
  }
  local_c8 = DAT_01424480;
                    /* try { // try from 00c656e4 to 00c656ef has its CatchHandler @ 00c657dc */
  FUN_00c63ef4(param_1,&local_f0);
  FUN_00c62534(&local_f0);
  return;
}

