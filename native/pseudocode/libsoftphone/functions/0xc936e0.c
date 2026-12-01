// rea decompile_all
// name: FUN_00c936e0
// address: 0xc936e0
// body: available
// range: 0xc936e0-0xc93c0f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c936e0(long param_1)

{
  long *plVar1;
  char *pcVar2;
  int *piVar3;
  long *plVar4;
  uint uVar5;
  long *plVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  ushort uVar12;
  uint uVar13;
  ulong uVar14;
  undefined8 *puVar15;
  ushort uVar16;
  char *local_100;
  undefined4 local_f8;
  char *local_f0;
  long *local_e8;
  int *local_c0;
  int local_b8;
  undefined *local_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined *local_a0;
  undefined8 uStack_98;
  char *local_90;
  undefined4 local_88;
  char *local_80;
  long *plStack_78;
  undefined *local_70;
  undefined8 uStack_68;
  undefined *local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  char *local_50;
  undefined8 uStack_48;
  
  uVar7 = FUN_00c9c820();
  *(undefined4 *)(param_1 + 0x178) = uVar7;
  (**(code **)(*(long *)(*(long *)(DAT_014693a0 + 0x130) + 0x6818) + 0x18))
            (&local_50,*(long *)(DAT_014693a0 + 0x130) + 0x6818);
  local_f0 = local_50;
  uVar7 = (undefined4)uStack_48;
  local_50 = (char *)0x0;
  uStack_48 = uStack_48 & 0xffffffff00000000;
  local_e8 = (long *)CONCAT44(local_e8._4_4_,uVar7);
  FUN_0121c414(&local_c0,&local_f0);
  piVar3 = &DAT_002bc31a;
  if (local_c0 != (int *)0x0) {
    piVar3 = local_c0;
  }
  if (local_b8 == 6) {
    iVar9 = *piVar3;
    uVar12 = *(ushort *)(piVar3 + 1);
    iVar8 = 0x61776c61;
    uVar16 = 0x7379;
LAB_00c937a4:
    if (iVar9 == iVar8 && uVar12 == uVar16) {
      *(bool *)(param_1 + 0x248) = local_b8 == 6;
      goto LAB_00c93910;
    }
  }
  else if (local_b8 == 5) {
    iVar9 = *piVar3;
    uVar12 = (ushort)*(byte *)(piVar3 + 1);
    iVar8 = 0x6576656e;
    uVar16 = 0x72;
    goto LAB_00c937a4;
  }
  iVar9 = *(int *)(param_1 + 0x178);
  local_f0 = (char *)0x0;
  local_e8 = (long *)0x0;
  uVar5 = *(uint *)(**(long **)(param_1 + 0x170) + 0x18);
  puVar11 = *(undefined8 **)(**(long **)(param_1 + 0x170) + 0x10);
  plVar4 = local_e8;
  if (uVar5 == 0) {
    uVar14 = 0;
LAB_00c93818:
    uVar13 = (uint)uVar14;
    if ((uVar13 != uVar5) && (puVar11 != (undefined8 *)0x0)) {
      plVar4 = (long *)puVar11[(long)(int)uVar13 * 3 + 2];
      pcVar2 = (char *)0x0;
      if (puVar11[(long)(int)uVar13 * 3 + 1] != 0) {
        pcVar2 = (char *)(puVar11[(long)(int)uVar13 * 3 + 1] + -8);
      }
      if (plVar4 == (long *)0x0) {
        local_e8 = (long *)0x0;
        local_f0 = pcVar2;
        plVar4 = local_e8;
      }
      else {
        FUN_013a0a00(1,plVar4 + 1);
        plVar6 = local_e8;
        local_f0 = pcVar2;
        if ((local_e8 != (long *)0x0) &&
           (plVar1 = local_e8 + 1, local_e8 = plVar4, iVar8 = FUN_013a0a00(0xffffffff,plVar1),
           plVar4 = local_e8, iVar8 == 1)) {
                    /* try { // try from 00c93874 to 00c9387b has its CatchHandler @ 00c93c14 */
          (**(code **)(*plVar6 + 0x10))(plVar6);
          iVar8 = FUN_013a0a00(0xffffffff,(long)plVar6 + 0xc);
          plVar4 = local_e8;
          if (iVar8 == 1) {
            (**(code **)(*plVar6 + 8))(plVar6);
            plVar4 = local_e8;
          }
        }
      }
    }
  }
  else {
    uVar14 = 0;
    puVar15 = puVar11;
    do {
      if ((undefined *)*puVar15 == &DAT_002d583b) goto LAB_00c93818;
      uVar14 = uVar14 + 1;
      puVar15 = puVar15 + 3;
    } while (uVar5 != uVar14);
  }
  local_e8 = plVar4;
                    /* try { // try from 00c938ac to 00c938af has its CatchHandler @ 00c93c38 */
  iVar8 = FUN_0071fd78(local_f0);
  plVar4 = local_e8;
  *(bool *)(param_1 + 0x248) = iVar9 == iVar8;
  if ((local_e8 != (long *)0x0) && (iVar9 = FUN_013a0a00(0xffffffff,local_e8 + 1), iVar9 == 1)) {
                    /* try { // try from 00c938e0 to 00c938e7 has its CatchHandler @ 00c93c1c */
    (**(code **)(*plVar4 + 0x10))(plVar4);
    iVar9 = FUN_013a0a00(0xffffffff,(long)plVar4 + 0xc);
    if (iVar9 == 1) {
      (**(code **)(*plVar4 + 8))(plVar4);
    }
  }
LAB_00c93910:
  local_50 = (char *)((long)&uStack_48 + 4);
  uStack_48 = 0;
                    /* try { // try from 00c9391c to 00c93947 has its CatchHandler @ 00c93c58 */
  uVar10 = FUN_0108f990(0);
  FUN_01092bb8(&local_f0,
               "/builds/master/acrobits/libsoftphone/Unix/Android/src/main/cpp/VoiceUnit.cpp",
               0x3c60000004c,&local_50,0,uVar10);
  FUN_0121c4d4(&local_50);
  pcVar2 = local_f0;
  if (local_f0 != (char *)0x0) {
    local_50 = (char *)0x0;
    uStack_48 = uStack_48 & 0xffffffff00000000;
    uStack_a8 = 3;
    local_b0 = &DAT_0029b1fb;
    uStack_68 = CONCAT44(uStack_a4,3);
    local_60 = (undefined *)0x0;
    uStack_58 = 0;
    local_70 = &DAT_0029b1fb;
                    /* try { // try from 00c93984 to 00c939e7 has its CatchHandler @ 00c93c68 */
    FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
    pcVar2 = pcVar2 + 0x40;
    plStack_78 = (long *)uStack_48;
    local_80 = local_50;
    FUN_0117db64(pcVar2,&local_80);
    uStack_98 = CONCAT44(uStack_54,uStack_58);
    local_88 = 0x1a;
    local_90 = "VoiceUnit: loaded settings";
    local_a0 = local_60;
    FUN_0117d7a0(pcVar2,&local_90,&local_a0);
    FUN_0117dc58(pcVar2,&local_b0);
    local_60 = &DAT_0029b1fb;
    uStack_48._0_4_ = 0xc;
    local_50 = "useBuffering";
    uStack_58 = 3;
                    /* try { // try from 00c93a08 to 00c93a1b has its CatchHandler @ 00c93c34 */
    uVar10 = FUN_008e2d6c(&local_f0,&local_50,&local_60,param_1 + 0x248);
    local_60 = &DAT_0029b1fb;
    uStack_58 = 3;
    uStack_48 = CONCAT44(uStack_48._4_4_,0x11);
    local_50 = "playBufferSetting";
                    /* try { // try from 00c93a38 to 00c93a47 has its CatchHandler @ 00c93c30 */
    uVar10 = FUN_008ad3f0(uVar10,&local_50,&local_60,&local_c0);
    local_f8 = 9;
    local_100 = "%{} / %{}";
    local_80 = (char *)0x0;
    plStack_78 = (long *)0x0;
    uVar5 = *(uint *)(**(long **)(param_1 + 0x170) + 0x18);
    puVar11 = *(undefined8 **)(**(long **)(param_1 + 0x170) + 0x10);
    plVar4 = plStack_78;
    if (uVar5 == 0) {
      uVar14 = 0;
LAB_00c93aac:
      uVar13 = (uint)uVar14;
      if ((uVar13 != uVar5) && (puVar11 != (undefined8 *)0x0)) {
        plVar4 = (long *)puVar11[(long)(int)uVar13 * 3 + 2];
        pcVar2 = (char *)0x0;
        if (puVar11[(long)(int)uVar13 * 3 + 1] != 0) {
          pcVar2 = (char *)(puVar11[(long)(int)uVar13 * 3 + 1] + -8);
        }
        if (plVar4 == (long *)0x0) {
          plStack_78 = (long *)0x0;
          local_80 = pcVar2;
          plVar4 = plStack_78;
        }
        else {
          FUN_013a0a00(1,plVar4 + 1);
          plVar6 = plStack_78;
          local_80 = pcVar2;
          if ((plStack_78 != (long *)0x0) &&
             (plVar1 = plStack_78 + 1, plStack_78 = plVar4, iVar9 = FUN_013a0a00(0xffffffff,plVar1),
             plVar4 = plStack_78, iVar9 == 1)) {
                    /* try { // try from 00c93b08 to 00c93b0f has its CatchHandler @ 00c93c10 */
            (**(code **)(*plVar6 + 0x10))(plVar6);
            iVar9 = FUN_013a0a00(0xffffffff,(long)plVar6 + 0xc);
            plVar4 = plStack_78;
            if (iVar9 == 1) {
              (**(code **)(*plVar6 + 8))(plVar6);
              plVar4 = plStack_78;
            }
          }
        }
      }
    }
    else {
      uVar14 = 0;
      puVar15 = puVar11;
      do {
        if ((undefined *)*puVar15 == &DAT_002d583b) goto LAB_00c93aac;
        uVar14 = uVar14 + 1;
        puVar15 = puVar15 + 3;
      } while (uVar5 != uVar14);
    }
    plStack_78 = plVar4;
                    /* try { // try from 00c93b40 to 00c93b5b has its CatchHandler @ 00c93c48 */
    uVar7 = FUN_0071fd78(local_80);
    local_90 = (char *)CONCAT44(local_90._4_4_,uVar7);
    FUN_0094b19c(&local_70,&local_100,param_1 + 0x178,&local_90);
    local_60 = &DAT_0029b1fb;
    uStack_48 = CONCAT44(uStack_48._4_4_,5);
    local_50 = "Rates";
    uStack_58 = 3;
                    /* try { // try from 00c93b7c to 00c93b8f has its CatchHandler @ 00c93c20 */
    FUN_008ad3f0(uVar10,&local_50,&local_60,&local_70);
    FUN_0121c4d4(&local_70);
    plVar4 = plStack_78;
    if ((plStack_78 != (long *)0x0) && (iVar9 = FUN_013a0a00(0xffffffff,plStack_78 + 1), iVar9 == 1)
       ) {
                    /* try { // try from 00c93bbc to 00c93bc3 has its CatchHandler @ 00c93c18 */
      (**(code **)(*plVar4 + 0x10))(plVar4);
      iVar9 = FUN_013a0a00(0xffffffff,(long)plVar4 + 0xc);
      if (iVar9 == 1) {
        (**(code **)(*plVar4 + 8))(plVar4);
      }
    }
  }
  FUN_0109275c(&local_f0);
  FUN_0121c4d4(&local_c0);
  return;
}

