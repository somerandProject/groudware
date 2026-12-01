// rea decompile_all
// name: FUN_00d4d1b8
// address: 0xd4d1b8
// body: available
// range: 0xd4d1b8-0xd4d717 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d4d1b8(long *param_1,long param_2,long *param_3)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined4 uVar6;
  long lVar7;
  long lVar8;
  uint uVar9;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined4 local_d8;
  ulong local_d4;
  undefined8 uStack_cc;
  undefined2 local_c4;
  undefined1 *local_c0;
  undefined8 uStack_b8;
  undefined *local_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined *local_a0;
  undefined8 uStack_98;
  char *local_90;
  undefined4 local_88;
  long *local_80;
  undefined8 uStack_78;
  undefined *local_70;
  undefined8 uStack_68;
  undefined *local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  long *local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  lVar7 = *param_1;
  uVar3 = FUN_0108f990(0);
  FUN_01092b54(&local_e8,"/builds/master/acrobits/siplib/src/Rtp.cpp",0x20f50000002a,lVar7 + 0x10,0,
               uVar3);
  lVar7 = local_e8;
  if (local_e8 != 0) {
    local_50 = (long *)0x0;
    uStack_48 = 0;
    uStack_a8 = 3;
    local_b0 = &DAT_0029b1fb;
    uStack_68 = CONCAT44(uStack_a4,3);
    local_60 = (undefined *)0x0;
    uStack_58 = 0;
    local_70 = &DAT_0029b1fb;
                    /* try { // try from 00d4d244 to 00d4d337 has its CatchHandler @ 00d4d780 */
    FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
    lVar7 = lVar7 + 0x40;
    uStack_78 = CONCAT44(uStack_44,uStack_48);
    local_80 = local_50;
    FUN_0117db64(lVar7,&local_80);
    uStack_98 = CONCAT44(uStack_54,uStack_58);
    local_88 = 0x22;
    local_90 = "Rtp::Session::Ice::processResponse";
    local_a0 = local_60;
    FUN_0117d7a0(lVar7,&local_90,&local_a0);
    FUN_0117dc58(lVar7,&local_b0);
    lVar7 = local_e8;
    local_b0 = &DAT_0029b1fb;
    local_50 = (long *)0x0;
    uStack_48 = 0;
    uStack_a8 = 3;
    uStack_68 = CONCAT44(uStack_a4,3);
    local_60 = (undefined *)0x0;
    uStack_58 = 0;
    local_70 = &DAT_0029b1fb;
    FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
    uStack_78 = CONCAT44(uStack_44,uStack_48);
    lVar7 = lVar7 + 0x40;
    local_80 = local_50;
    FUN_0117db64(lVar7,&local_80);
    uStack_98 = CONCAT44(uStack_54,uStack_58);
    local_88 = 0x26;
    local_90 = "\nReceived connectivity check response.";
    local_a0 = local_60;
    FUN_0117d7a0(lVar7,&local_90,&local_a0);
    FUN_0117dc58(lVar7,&local_b0);
    local_60 = &DAT_0029b1fb;
    local_50 = (long *)0x28207d;
    uStack_48 = 0xd;
    uStack_58 = 3;
                    /* try { // try from 00d4d360 to 00d4d36f has its CatchHandler @ 00d4d77c */
    uVar3 = FUN_00a00e08(&local_e8,&local_50,&local_60,*param_3 + 8);
    local_60 = &DAT_0029b1fb;
    uStack_58 = 3;
    local_50 = (long *)0x2ae42a;
    uStack_48 = 0xe;
                    /* try { // try from 00d4d394 to 00d4d39f has its CatchHandler @ 00d4d778 */
    uVar3 = FUN_00a00e08(uVar3,&local_50,&local_60,*param_3 + 0x40);
                    /* try { // try from 00d4d3ac to 00d4d3b3 has its CatchHandler @ 00d4d774 */
    FUN_01168330(&local_70,*param_3 + 0x78);
    local_60 = &DAT_0029b1fb;
    uStack_48 = 0xf;
    local_50 = (long *)0x279731;
    uStack_58 = 3;
                    /* try { // try from 00d4d3d4 to 00d4d3e7 has its CatchHandler @ 00d4d764 */
    FUN_008ad3f0(uVar3,&local_50,&local_60,&local_70);
    FUN_0121c4d4(&local_70);
  }
  FUN_0109275c(&local_e8);
  lVar7 = *param_3;
  FUN_00d4d794(&local_50,param_2 + 0x68,lVar7 + 0x80);
  if (local_50 == (long *)0x0) {
    return;
  }
  if (1 < *(int *)((long)local_50 + 0x2c) - 1U) goto LAB_00d4d6e0;
  if (*(int *)(lVar7 + 0x78) == 3) {
    uStack_e0 = &local_d4;
    local_d8 = 0;
    local_d4 = local_d4 & 0xffffffffffffff00;
    local_e8 = 0;
                    /* try { // try from 00d4d44c to 00d4d4df has its CatchHandler @ 00d4d73c */
    uVar4 = FUN_01166aa0(lVar7 + 0x90,9);
    if ((*(int *)(lVar7 + 0x98) == (int)uVar4) ||
       (uVar4 = FUN_011641c0(&local_e8,lVar7 + 0x90,(int)uVar4 + 4,uVar4 >> 0x20), (uVar4 & 1) == 0)
       ) {
LAB_00d4d5b8:
      if (*(int *)((long)local_50 + 0x2c) == 1) {
        uVar2 = *(uint *)(param_2 + 0xa8);
        if (uVar2 != 0) {
          lVar7 = 0;
          uVar4 = 0;
          lVar8 = *(long *)(param_2 + 0xa0);
          do {
            if (*(long **)(lVar8 + uVar4 * 8) == local_50) {
              uVar9 = (uint)uVar4;
              if (uVar2 != uVar9) {
                iVar1 = ~uVar9 + uVar2;
                if ((int)(uVar2 - uVar9) <= (int)(~uVar9 + uVar2)) {
                  iVar1 = uVar2 - uVar9;
                }
                    /* try { // try from 00d4d690 to 00d4d693 has its CatchHandler @ 00d4d73c */
                FUN_00d66cb4(lVar8 + (lVar7 >> 0x1d),lVar8 + (long)(int)(uVar9 + 1) * 8,iVar1);
                lVar7 = (long)*(int *)(param_2 + 0xa8) + -1;
                *(int *)(param_2 + 0xa8) = (int)lVar7;
                if (*(long *)(*(long *)(param_2 + 0xa0) + lVar7 * 8) != 0) {
                    /* try { // try from 00d4d6ac to 00d4d6af has its CatchHandler @ 00d4d718 */
                  FUN_010fbebc();
                }
              }
              break;
            }
            uVar4 = uVar4 + 1;
            lVar7 = lVar7 + 0x100000000;
          } while (uVar2 != uVar4);
        }
      }
      uVar6 = 4;
LAB_00d4d6b4:
      *(undefined4 *)((long)local_50 + 0x2c) = uVar6;
    }
    else {
      if (local_e8._4_4_ + (int)local_e8 * 100 != 0x1e7) goto LAB_00d4d5b8;
      if ((int)param_1[1] == (int)local_50[8]) {
        FUN_00d4b7b4(param_1);
      }
      if (*(int *)((long)local_50 + 0x2c) == 2) {
        if (*(int *)(param_2 + 0xa8) < *(int *)(param_2 + 0xac)) {
          FUN_00d66974(param_2 + 0xa0,0,0,&local_50,1);
        }
        else {
                    /* try { // try from 00d4d6fc to 00d4d70f has its CatchHandler @ 00d4d73c */
          FUN_00d66d70(param_2 + 0xa0,0,0,&local_50,1);
        }
        uVar6 = 1;
        goto LAB_00d4d6b4;
      }
    }
    puVar5 = &uStack_e0;
  }
  else {
    local_c0 = (undefined1 *)((long)&uStack_b8 + 4);
    local_d8 = 0;
    local_c4 = 0;
    uStack_b8 = 0;
    uStack_cc = 0;
    local_d4 = 0;
    local_e8 = (long)&uStack_e0 + 4;
    uStack_e0 = (ulong *)0x0;
    uVar4 = FUN_009fa6cc(*param_3 + 0x40,local_50[1] + 0x20);
                    /* try { // try from 00d4d548 to 00d4d62b has its CatchHandler @ 00d4d720 */
    if ((((uVar4 & 1) == 0) ||
        (uVar4 = FUN_009fa6cc(*param_3 + 8,*local_50 + 0x20), (uVar4 & 1) == 0)) ||
       (uVar4 = FUN_00d4e0a0(lVar7 + 0x90,&local_e8,lVar7 + 0x80), (uVar4 & 1) == 0)) {
      if (*(int *)((long)local_50 + 0x2c) == 1) {
        uVar2 = *(uint *)(param_2 + 0xa8);
        if (uVar2 != 0) {
          lVar7 = 0;
          uVar4 = 0;
          lVar8 = *(long *)(param_2 + 0xa0);
          do {
            if (*(long **)(lVar8 + uVar4 * 8) == local_50) {
              uVar9 = (uint)uVar4;
              if (uVar2 != uVar9) {
                iVar1 = ~uVar9 + uVar2;
                if ((int)(uVar2 - uVar9) <= (int)(~uVar9 + uVar2)) {
                  iVar1 = uVar2 - uVar9;
                }
                FUN_00d66cb4(lVar8 + (lVar7 >> 0x1d),lVar8 + (long)(int)(uVar9 + 1) * 8,iVar1);
                lVar7 = (long)*(int *)(param_2 + 0xa8) + -1;
                *(int *)(param_2 + 0xa8) = (int)lVar7;
                if (*(long *)(*(long *)(param_2 + 0xa0) + lVar7 * 8) != 0) {
                    /* try { // try from 00d4d644 to 00d4d647 has its CatchHandler @ 00d4d71c */
                  FUN_010fbebc();
                }
              }
              break;
            }
            uVar4 = uVar4 + 1;
            lVar7 = lVar7 + 0x100000000;
          } while (uVar2 != uVar4);
        }
      }
      *(undefined4 *)((long)local_50 + 0x2c) = 4;
    }
    else {
      FUN_00d4e18c(param_1,param_2,&local_50,&local_e8);
    }
    FUN_0121c4d4(&local_c0);
    puVar5 = &local_e8;
  }
  FUN_0121c4d4(puVar5);
                    /* try { // try from 00d4d6c8 to 00d4d6d7 has its CatchHandler @ 00d4d74c */
  FUN_00d4d848(param_1,param_2,&local_50);
  if (local_50 == (long *)0x0) {
    return;
  }
LAB_00d4d6e0:
                    /* try { // try from 00d4d6e0 to 00d4d6e3 has its CatchHandler @ 00d4d760 */
  FUN_010fbebc();
  return;
}

