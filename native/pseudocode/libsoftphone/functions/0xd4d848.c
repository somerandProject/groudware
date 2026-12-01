// rea decompile_all
// name: FUN_00d4d848
// address: 0xd4d848
// body: available
// range: 0xd4d848-0xd4dd5f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00d4dc68) */

void FUN_00d4d848(long *param_1,ulong param_2,long *param_3)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined8 *puVar7;
  long lVar8;
  uint uVar9;
  ulong uVar10;
  long lVar11;
  uint uVar12;
  undefined8 local_118;
  ulong uStack_110;
  long local_108;
  undefined8 local_100;
  ulong uStack_f8;
  long local_f0;
  long local_e0 [6];
  undefined *local_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined8 local_a0;
  undefined8 uStack_98;
  char *local_90;
  undefined4 local_88;
  undefined8 local_80;
  ulong uStack_78;
  undefined *local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  
  if (*(char *)(*param_3 + 0x28) == '\0') {
    FUN_00d43dc4(param_2,*(undefined8 *)(param_2 + 0x130));
  }
  uVar4 = FUN_010fc0a8(param_2 + 0x68);
  if ((uVar4 & 1) == 0) goto LAB_00d4d93c;
  uVar4 = FUN_00d48ac4(param_2 + 0x20);
  if ((uVar4 & 1) == 0) {
    *(undefined4 *)(param_2 + 0x78) = 2;
  }
  else if ((int)param_1[1] == 0) {
    uVar12 = *(uint *)(param_2 + 0x98);
    if (uVar12 != 0) {
      uVar4 = 0;
      do {
        puVar7 = *(undefined8 **)(*(long *)(param_2 + 0x90) + uVar4 * 8);
        if (*(int *)*puVar7 == 1 && *(int *)puVar7[1] == 1) {
          uVar12 = (uint)uVar4;
          break;
        }
        uVar4 = uVar4 + 1;
      } while (uVar12 != uVar4);
    }
    lVar8 = *(long *)(*(long *)(param_2 + 0x90) + (long)(int)uVar12 * 8);
    local_e0[0] = lVar8;
    if (lVar8 != 0) {
      FUN_010fbeac(lVar8);
    }
    lVar11 = *(long *)(lVar8 + 0x48);
                    /* try { // try from 00d4db54 to 00d4db5b has its CatchHandler @ 00d4dd7c */
    if ((lVar11 != 0) &&
       (FUN_010fbeac(lVar11), bVar1 = local_e0[0] != 0, lVar8 = lVar11, local_e0[0] = lVar11, bVar1)
       ) {
                    /* try { // try from 00d4db6c to 00d4db6f has its CatchHandler @ 00d4dd70 */
      FUN_010fbebc();
      lVar8 = local_e0[0];
    }
    if (*(char *)(lVar8 + 0x28) == '\0') {
      lVar8 = (long)(int)uVar12 + 1;
      iVar2 = *(int *)(param_2 + 0x98) - (int)lVar8;
      iVar3 = *(int *)(param_2 + 0x98) - uVar12;
      if (iVar3 <= iVar2) {
        iVar2 = iVar3;
      }
                    /* try { // try from 00d4dba4 to 00d4dba7 has its CatchHandler @ 00d4dd7c */
      FUN_00d66cb4(*(long *)(param_2 + 0x90) + (long)(int)uVar12 * 8,
                   *(long *)(param_2 + 0x90) + lVar8 * 8,iVar2);
      lVar8 = (long)*(int *)(param_2 + 0x98) + -1;
      *(int *)(param_2 + 0x98) = (int)lVar8;
      if (*(long *)(*(long *)(param_2 + 0x90) + lVar8 * 8) != 0) {
                    /* try { // try from 00d4dbc0 to 00d4dbc3 has its CatchHandler @ 00d4dd68 */
        FUN_010fbebc();
      }
      *(undefined1 *)(local_e0[0] + 0x28) = 1;
      *(undefined4 *)(local_e0[0] + 0x2c) = 1;
      if (*(int *)(param_2 + 0xa8) < *(int *)(param_2 + 0xac)) {
                    /* try { // try from 00d4dbe4 to 00d4dc0f has its CatchHandler @ 00d4dd7c */
        FUN_00d66974(param_2 + 0xa0,0,0,local_e0,1);
      }
      else {
        FUN_00d66d70(param_2 + 0xa0,0,0,local_e0,1);
      }
      lVar8 = local_e0[0];
      if (local_e0[0] != 0) goto LAB_00d4dc18;
    }
    else {
LAB_00d4dc18:
                    /* try { // try from 00d4dc18 to 00d4dc1f has its CatchHandler @ 00d4dd78 */
      FUN_010fbebc(lVar8);
    }
    uVar12 = *(uint *)(param_2 + 0x98);
    if (uVar12 != 0) {
      uVar4 = 0;
      do {
        puVar7 = *(undefined8 **)(*(long *)(param_2 + 0x90) + uVar4 * 8);
        if (*(int *)*puVar7 == 2 && *(int *)puVar7[1] == 2) {
          uVar9 = (uint)uVar4;
          if (uVar9 == uVar12) break;
          local_e0[0] = *(long *)(*(long *)(param_2 + 0x90) + (long)(int)uVar9 * 8);
          if (local_e0[0] != 0) {
            FUN_010fbeac();
          }
          lVar8 = *(long *)(local_e0[0] + 0x48);
                    /* try { // try from 00d4dc90 to 00d4dc97 has its CatchHandler @ 00d4dd74 */
          if ((lVar8 != 0) &&
             (FUN_010fbeac(lVar8), lVar11 = local_e0[0], bVar1 = local_e0[0] != 0,
             local_e0[0] = lVar8, bVar1)) {
                    /* try { // try from 00d4dca8 to 00d4dcaf has its CatchHandler @ 00d4dd64 */
            FUN_010fbebc(lVar11);
          }
          if (*(char *)(local_e0[0] + 0x28) == '\0') {
            lVar8 = (long)(int)uVar9 + 1;
            iVar2 = *(int *)(param_2 + 0x98) - (int)lVar8;
            iVar3 = *(int *)(param_2 + 0x98) - uVar9;
            if (iVar3 <= iVar2) {
              iVar2 = iVar3;
            }
                    /* try { // try from 00d4dce4 to 00d4dce7 has its CatchHandler @ 00d4dd74 */
            FUN_00d66cb4(*(long *)(param_2 + 0x90) + (long)(int)uVar9 * 8,
                         *(long *)(param_2 + 0x90) + lVar8 * 8,iVar2);
            lVar8 = (long)*(int *)(param_2 + 0x98) + -1;
            *(int *)(param_2 + 0x98) = (int)lVar8;
            if (*(long *)(*(long *)(param_2 + 0x90) + lVar8 * 8) != 0) {
                    /* try { // try from 00d4dd00 to 00d4dd03 has its CatchHandler @ 00d4dd60 */
              FUN_010fbebc();
            }
            *(undefined1 *)(local_e0[0] + 0x28) = 1;
            *(undefined4 *)(local_e0[0] + 0x2c) = 1;
            if (*(int *)(param_2 + 0xa8) < *(int *)(param_2 + 0xac)) {
                    /* try { // try from 00d4dd24 to 00d4dd4f has its CatchHandler @ 00d4dd74 */
              FUN_00d66974(param_2 + 0xa0,0,0,local_e0,1);
            }
            else {
              FUN_00d66d70(param_2 + 0xa0,0,0,local_e0,1);
            }
            if (local_e0[0] == 0) break;
          }
                    /* try { // try from 00d4dd58 to 00d4dd5b has its CatchHandler @ 00d4dd6c */
          FUN_010fbebc();
          break;
        }
        uVar4 = uVar4 + 1;
      } while (uVar12 != uVar4);
    }
  }
  if ((int)param_1[3] != 0) {
    uVar4 = 0;
    uVar10 = (long)param_1 + 0x23U & 0xfffffffffffffff8;
    do {
      uVar6 = *(ulong *)(uVar10 + uVar4 * 8);
      if ((uVar6 != param_2) && (uVar6 = FUN_010fc078(uVar6 + 0x68), (uVar6 & 1) != 0)) {
        FUN_010fc0e0(*(long *)(uVar10 + uVar4 * 8) + 0x68);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 != *(uint *)(param_1 + 3));
  }
LAB_00d4d93c:
  lVar8 = *param_1;
  uVar5 = FUN_0108f990(0);
  FUN_01092b54(local_e0,"/builds/master/acrobits/siplib/src/Rtp.cpp",0x22a00000002a,lVar8 + 0x10,0,
               uVar5);
  lVar8 = local_e0[0];
  if (local_e0[0] != 0) {
    local_118 = 0;
    uStack_a8 = 3;
    local_b0 = &DAT_0029b1fb;
    uStack_68 = CONCAT44(uStack_a4,3);
    uStack_110 = uStack_110 & 0xffffffff00000000;
    local_60 = 0;
    uStack_58 = 0;
    local_70 = &DAT_0029b1fb;
                    /* try { // try from 00d4d9a8 to 00d4da97 has its CatchHandler @ 00d4ddb8 */
    FUN_0117da1c(&local_118,&local_60,&local_b0,&local_70);
    lVar8 = lVar8 + 0x40;
    uStack_78 = uStack_110;
    local_80 = local_118;
    FUN_0117db64(lVar8,&local_80);
    uStack_98 = CONCAT44(uStack_54,uStack_58);
    local_88 = 0x1e;
    local_90 = "Rtp::Session::Ice::finishCheck";
    local_a0 = local_60;
    FUN_0117d7a0(lVar8,&local_90,&local_a0);
    FUN_0117dc58(lVar8,&local_b0);
    lVar8 = local_e0[0];
    local_b0 = &DAT_0029b1fb;
    local_118 = 0;
    uStack_110 = uStack_110 & 0xffffffff00000000;
    uStack_a8 = 3;
    uStack_68 = CONCAT44(uStack_a4,3);
    local_60 = 0;
    uStack_58 = 0;
    local_70 = &DAT_0029b1fb;
    FUN_0117da1c(&local_118,&local_60,&local_b0,&local_70);
    lVar8 = lVar8 + 0x40;
    uStack_78 = uStack_110;
    local_80 = local_118;
    FUN_0117db64(lVar8,&local_80);
    uStack_98 = CONCAT44(uStack_54,uStack_58);
    local_88 = 0x17;
    local_90 = "\nAn ICE check finished.";
    local_a0 = local_60;
    FUN_0117d7a0(lVar8,&local_90,&local_a0);
    FUN_0117dc58(lVar8,&local_b0);
    lVar8 = *param_3;
    local_108 = 0;
    local_118 = CONCAT62(local_118._2_6_,0x101);
    uStack_110 = param_2;
    local_f0 = lVar8;
    if (lVar8 == 0) {
      local_100 = local_118;
      local_108 = lVar8;
      uStack_f8 = param_2;
    }
    else {
                    /* try { // try from 00d4daac to 00d4dacb has its CatchHandler @ 00d4dda8 */
      FUN_010fbeac(lVar8);
      uStack_f8 = uStack_110;
      local_100 = local_118;
      local_108 = lVar8;
      FUN_010fbeac(lVar8);
    }
                    /* try { // try from 00d4dae0 to 00d4daef has its CatchHandler @ 00d4dd98 */
    FUN_00d43798(param_1,local_e0,&local_100);
    if (local_f0 != 0) {
                    /* try { // try from 00d4daf8 to 00d4dafb has its CatchHandler @ 00d4dd94 */
      FUN_010fbebc();
    }
    if (lVar8 != 0) {
                    /* try { // try from 00d4db00 to 00d4db07 has its CatchHandler @ 00d4dd90 */
      FUN_010fbebc(lVar8);
    }
  }
  FUN_0109275c(local_e0);
  FUN_00d4e628(param_1);
  return;
}

