// rea decompile_all
// name: FUN_00e1f450
// address: 0xe1f450
// body: available
// range: 0xe1f450-0xe1f83f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e1f450(long param_1)

{
  undefined1 *puVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  long *plVar5;
  uint uVar6;
  long lVar7;
  int iVar8;
  void *pvVar9;
  int iVar10;
  long lVar11;
  undefined1 *local_168;
  undefined8 uStack_160;
  undefined4 local_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined2 uStack_14c;
  undefined2 uStack_14a;
  undefined4 uStack_148;
  undefined2 uStack_144;
  undefined1 *local_140;
  undefined8 uStack_138;
  undefined1 *local_130;
  undefined8 uStack_128;
  undefined4 local_120;
  undefined4 uStack_11c;
  undefined4 uStack_118;
  undefined2 uStack_114;
  undefined2 uStack_112;
  undefined4 uStack_110;
  undefined2 uStack_10c;
  undefined1 *local_108;
  undefined8 uStack_100;
  undefined1 *local_f8;
  undefined8 uStack_f0;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined2 uStack_dc;
  undefined2 uStack_da;
  undefined4 uStack_d8;
  undefined2 uStack_d4;
  undefined1 *local_d0;
  undefined8 uStack_c8;
  undefined *local_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined8 local_b0;
  undefined8 uStack_a8;
  char *local_a0;
  undefined4 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined *local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined8 local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  
  uVar3 = *(uint *)(param_1 + 0x914);
  iVar10 = (*(int *)(param_1 + 0x910) - uVar3) + 0x80;
  iVar8 = (int)uVar3 % 0x80;
  iVar2 = 0x80 - iVar8;
  if (iVar10 <= 0x80 - iVar8) {
    iVar2 = iVar10;
  }
  uVar6 = uVar3;
  if ((iVar2 == 0) &&
     (iVar10 = *(int *)(param_1 + 0x910) + 1, *(int *)(param_1 + 0x910) = iVar10, iVar10 == 0x80)) {
    uVar6 = uVar3 - 0x80;
    *(undefined4 *)(param_1 + 0x910) = 0;
    uVar3 = uVar3 - 1;
    if (-1 < (int)uVar6) {
      uVar3 = uVar6;
    }
    iVar8 = uVar6 - (uVar3 & 0xffffff80);
  }
  *(char **)(param_1 + (long)iVar8 * 8 + 0x918) = "networkParametersChanged";
  *(uint *)(param_1 + 0x914) = uVar6 + 1;
  uVar4 = FUN_0108f990(0);
  FUN_01092b54(&local_168,"/builds/master/acrobits/siplib/src/Sip_Shared.cpp",0x73400000031,
               param_1 + 0x10,0,uVar4);
  if (local_168 != (undefined1 *)0x0) {
    local_60 = 0;
    uStack_58 = 0;
    uStack_b8 = 3;
    local_c0 = &DAT_0029b1fb;
    uStack_78 = CONCAT44(uStack_b4,3);
    local_70 = 0;
    uStack_68 = 0;
    local_80 = &DAT_0029b1fb;
                    /* try { // try from 00e1f558 to 00e1f5bb has its CatchHandler @ 00e1f840 */
    FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
    uStack_88 = CONCAT44(uStack_54,uStack_58);
    puVar1 = local_168 + 0x40;
    local_90 = local_60;
    FUN_0117db64(puVar1,&local_90);
    uStack_a8 = CONCAT44(uStack_64,uStack_68);
    local_98 = 0x25;
    local_a0 = "Sip::Shared::networkParametersChanged";
    local_b0 = local_70;
    FUN_0117d7a0(puVar1,&local_a0,&local_b0);
    FUN_0117dc58(puVar1,&local_c0);
  }
  FUN_0109275c(&local_168);
  local_168 = (undefined1 *)((long)&uStack_160 + 4);
  local_158 = 0;
  local_140 = (undefined1 *)((long)&uStack_138 + 4);
  uStack_160 = 0;
  local_130 = (undefined1 *)((long)&uStack_128 + 4);
  uStack_138 = 0;
  local_f8 = (undefined1 *)((long)&uStack_f0 + 4);
  uStack_128 = 0;
  local_108 = (undefined1 *)((long)&uStack_100 + 4);
  uStack_144 = 0;
  uStack_14c = 0;
  uStack_14a = 0;
  uStack_148 = 0;
  uStack_154 = 0;
  uStack_150 = 0;
  uStack_100 = 0;
  local_d0 = (undefined1 *)((long)&uStack_c8 + 4);
  local_120 = 0;
  uStack_10c = 0;
  uStack_f0 = 0;
  local_e8 = 0;
  uStack_dc = 0;
  uStack_da = 0;
  uStack_d8 = 0;
  uStack_e4 = 0;
  uStack_e0 = 0;
  uStack_d4 = 0;
  uStack_c8 = 0;
  uStack_11c = uStack_154;
  uStack_118 = uStack_150;
  uStack_114 = uStack_14c;
  uStack_112 = uStack_14a;
  uStack_110 = uStack_148;
  FUN_0121cd54(param_1 + 0x3f8,&local_168,0,0x7fffffff);
  *(ulong *)(param_1 + 0x410) = CONCAT26(uStack_14a,CONCAT24(uStack_14c,uStack_150));
  *(ulong *)(param_1 + 0x408) = CONCAT44(uStack_154,local_158);
  *(ulong *)(param_1 + 0x416) = CONCAT26(uStack_144,CONCAT42(uStack_148,uStack_14a));
  FUN_0121cd54(param_1 + 0x420,&local_140,0,0x7fffffff);
  FUN_0121cd54(param_1 + 0x430,&local_130,0,0x7fffffff);
  *(ulong *)(param_1 + 0x448) = CONCAT26(uStack_112,CONCAT24(uStack_114,uStack_118));
  *(ulong *)(param_1 + 0x440) = CONCAT44(uStack_11c,local_120);
  *(ulong *)(param_1 + 0x44e) = CONCAT26(uStack_10c,CONCAT42(uStack_110,uStack_112));
  FUN_0121cd54(param_1 + 0x458,&local_108,0,0x7fffffff);
  FUN_0121cd54(param_1 + 0x468,&local_f8,0,0x7fffffff);
  *(ulong *)(param_1 + 0x480) = CONCAT26(uStack_da,CONCAT24(uStack_dc,uStack_e0));
  *(ulong *)(param_1 + 0x478) = CONCAT44(uStack_e4,local_e8);
  *(ulong *)(param_1 + 0x486) = CONCAT26(uStack_d4,CONCAT42(uStack_d8,uStack_da));
  FUN_0121cd54(param_1 + 0x490,&local_d0,0,0x7fffffff);
  FUN_0121c4d4(&local_d0);
  FUN_0121c4d4(&local_f8);
  FUN_0121c4d4(&local_108);
  FUN_0121c4d4(&local_130);
  FUN_0121c4d4(&local_140);
  FUN_0121c4d4(&local_168);
  *(undefined4 *)(param_1 + 0x370) = 0;
  *(undefined4 *)(param_1 + 0x388) = 0;
  *(undefined8 *)(param_1 + 0x378) = 1;
  **(undefined1 **)(param_1 + 0x380) = 0;
  *(undefined4 *)(param_1 + 0x398) = 0;
  **(undefined1 **)(param_1 + 0x390) = 0;
  plVar5 = *(long **)(param_1 + 0x3a0);
  *(undefined8 *)(param_1 + 0x3a0) = 0;
  if (plVar5 != (long *)0x0) {
    (**(code **)(*plVar5 + 8))();
  }
  FUN_00e1f854(param_1 + 0x340);
  FUN_00e1f854(param_1 + 0x350);
  FUN_00e1f8f0(param_1);
  iVar10 = *(int *)(param_1 + 0x518);
  if (iVar10 != 0) {
    lVar11 = (long)iVar10 * 0x18 + -8;
    do {
      lVar7 = *(long *)(*(long *)(param_1 + 0x510) + lVar11);
      pvVar9 = *(void **)(lVar7 + 0x138);
      *(undefined8 *)(lVar7 + 0x138) = 0;
      if (pvVar9 != (void *)0x0) {
        FUN_0122c6f4(pvVar9);
        operator_delete(pvVar9);
      }
      iVar10 = iVar10 + -1;
      lVar11 = lVar11 + -0x18;
    } while (iVar10 != 0);
  }
  (**(code **)(**(long **)(param_1 + 0x730) + 0x38))();
  FUN_00e16114(param_1,0);
  lVar11 = *(long *)(param_1 + 0x550);
  if (*(long *)(param_1 + 0x550) != 0) {
    do {
      lVar7 = lVar11;
      lVar11 = *(long *)(lVar7 + 200);
    } while (*(long *)(lVar7 + 200) != 0);
    do {
      if (*(undefined8 **)(lVar7 + 0x28) != (undefined8 *)0x0) {
        (**(code **)**(undefined8 **)(lVar7 + 0x28))();
      }
      lVar7 = *(long *)(lVar7 + 0xd0);
    } while (lVar7 != 0);
  }
  return;
}

