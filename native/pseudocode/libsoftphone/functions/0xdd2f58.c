// rea decompile_all
// name: FUN_00dd2f58
// address: 0xdd2f58
// body: available
// range: 0xdd2f58-0xdd32b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dd2f58(long *param_1,long param_2)

{
  undefined1 *puVar1;
  int iVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  uint uVar6;
  long lVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined1 *local_f0;
  undefined4 local_e8;
  undefined *local_c0;
  undefined4 uStack_b8;
  uint uStack_b4;
  char *local_b0;
  undefined8 uStack_a8;
  char *local_a0;
  undefined8 uStack_98;
  char *local_90;
  ulong uStack_88;
  char *local_80;
  undefined8 uStack_78;
  char *local_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  char *local_60;
  ulong uStack_58;
  
  uVar9 = *(uint *)((long)param_1 + 0x6bc);
  iVar10 = ((int)param_1[0xd7] - uVar9) + 0x80;
  iVar8 = (int)uVar9 % 0x80;
  iVar2 = 0x80 - iVar8;
  if (iVar10 <= 0x80 - iVar8) {
    iVar2 = iVar10;
  }
  uVar6 = uVar9;
  if ((iVar2 == 0) &&
     (iVar10 = (int)param_1[0xd7] + 1, *(int *)(param_1 + 0xd7) = iVar10, iVar10 == 0x80)) {
    uVar6 = uVar9 - 0x80;
    *(undefined4 *)(param_1 + 0xd7) = 0;
    uVar9 = uVar9 - 1;
    if (-1 < (int)uVar6) {
      uVar9 = uVar6;
    }
    iVar8 = uVar6 - (uVar9 & 0xffffff80);
  }
  param_1[(long)iVar8 + 0xd8] = (long)"disableSdesIfNecessary";
  lVar7 = *param_1;
  *(uint *)((long)param_1 + 0x6bc) = uVar6 + 1;
  uVar9 = *(uint *)(lVar7 + 0x914);
  iVar10 = (*(int *)(lVar7 + 0x910) - uVar9) + 0x80;
  iVar8 = (int)uVar9 % 0x80;
  iVar2 = 0x80 - iVar8;
  if (iVar10 <= 0x80 - iVar8) {
    iVar2 = iVar10;
  }
  uVar6 = uVar9;
  if ((iVar2 == 0) &&
     (iVar10 = *(int *)(lVar7 + 0x910) + 1, *(int *)(lVar7 + 0x910) = iVar10, iVar10 == 0x80)) {
    uVar6 = uVar9 - 0x80;
    *(undefined4 *)(lVar7 + 0x910) = 0;
    uVar9 = uVar9 - 1;
    if (-1 < (int)uVar6) {
      uVar9 = uVar6;
    }
    iVar8 = uVar6 - (uVar9 & 0xffffff80);
  }
  *(char **)(lVar7 + (long)iVar8 * 8 + 0x918) = "settings";
  *(uint *)(lVar7 + 0x914) = uVar6 + 1;
  if (((*(char *)(lVar7 + 0x261) == '\0') && (uVar3 = FUN_00e11854(*param_1), (uVar3 & 1) == 0)) &&
     (iVar10 = *(int *)(param_2 + 0x138), iVar10 != 0)) {
    lVar7 = (long)iVar10 * 8;
    uVar9 = 0;
    do {
      lVar7 = lVar7 + -8;
      lVar5 = *(long *)(*(long *)(param_2 + 0x130) + lVar7);
      if (*(int *)(lVar5 + 0x2a8) != 0) {
        local_f0 = &DAT_002930b0;
        local_e8 = 1;
        FUN_0121cc9c(lVar5 + 0x10,&local_f0);
        uVar9 = uVar9 + 1;
      }
      iVar10 = iVar10 + -1;
    } while (iVar10 != 0);
    if (uVar9 != 0) {
      uVar4 = FUN_0108f990(0);
      FUN_01092b54(&local_f0,"/builds/master/acrobits/siplib/src/Sip_Call.cpp",0xdb00000002f,
                   param_1 + 0x1e,0,uVar4);
      puVar1 = local_f0;
      if (local_f0 != (undefined1 *)0x0) {
        local_60 = (char *)0x0;
        uStack_58 = uStack_58 & 0xffffffff00000000;
        uStack_b8 = 3;
        local_c0 = &DAT_0029b1fb;
        uStack_78._0_4_ = 3;
        uStack_78._4_4_ = uStack_b4;
        local_70 = (char *)0x0;
        uStack_68 = 0;
        local_80 = "%{}";
                    /* try { // try from 00dd3158 to 00dd31bb has its CatchHandler @ 00dd32bc */
        FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
        puVar1 = puVar1 + 0x40;
        uStack_88 = uStack_58;
        local_90 = local_60;
        FUN_0117db64(puVar1,&local_90);
        uStack_a8._0_4_ = uStack_68;
        uStack_a8._4_4_ = uStack_64;
        uStack_98 = CONCAT44(uStack_98._4_4_,0x21);
        local_a0 = "Sip::Call::disableSdesIfNecessary";
        local_b0 = local_70;
        FUN_0117d7a0(puVar1,&local_a0,&local_b0);
        FUN_0117dc58(puVar1,&local_c0);
        puVar1 = local_f0;
        local_70 = (char *)0x0;
        uStack_a8 = CONCAT44(uStack_a8._4_4_,0x27);
        local_b0 = "\nDisabled %{} \"secure\" media stream(s).";
        uStack_68 = 0;
        local_80 = (char *)0x0;
        uStack_78 = (ulong)uStack_78._4_4_ << 0x20;
        uStack_88 = uStack_a8;
        local_90 = "\nDisabled %{} \"secure\" media stream(s).";
                    /* try { // try from 00dd31ec to 00dd3247 has its CatchHandler @ 00dd32b8 */
        FUN_0117da1c(&local_70,&local_80,&local_b0,&local_90);
        uStack_98 = CONCAT44(uStack_64,uStack_68);
        puVar1 = puVar1 + 0x40;
        local_a0 = local_70;
        FUN_0117db64(puVar1,&local_a0);
        uVar6 = -uVar9;
        if (-1 < (int)uVar9) {
          uVar6 = uVar9;
        }
        uStack_58 = uStack_78;
        local_60 = local_80;
        FUN_0117e344(puVar1,uVar6,uVar9 >> 0x1f,4,&local_60);
        FUN_0117dc58(puVar1,&local_b0);
        local_70 = "%{}";
        uStack_78 = CONCAT44(uStack_78._4_4_,0x47);
        local_80 = "The media encryption keys were transmitted over an unencrypted channel.";
        local_60 = "Reason";
        uStack_68 = 3;
        uStack_58 = CONCAT44(uStack_58._4_4_,6);
                    /* try { // try from 00dd327c to 00dd328f has its CatchHandler @ 00dd32b4 */
        FUN_008e22fc(&local_f0,&local_60,&local_70,&local_80);
      }
      FUN_0109275c(&local_f0);
    }
  }
  return;
}

