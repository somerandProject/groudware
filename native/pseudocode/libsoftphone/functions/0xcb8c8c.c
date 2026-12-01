// rea decompile_all
// name: FUN_00cb8c8c
// address: 0xcb8c8c
// body: available
// range: 0xcb8c8c-0xcb927b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00cb91d4) */

void FUN_00cb8c8c(long param_1,long param_2)

{
  undefined8 *puVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  long *plVar7;
  long lVar8;
  undefined1 auStack_140 [16];
  char *local_130;
  undefined4 local_128;
  undefined8 local_120;
  undefined4 local_118;
  undefined *local_110;
  undefined4 local_108;
  long local_100;
  undefined8 uStack_f8;
  long local_f0;
  undefined4 local_e8;
  long *local_c0;
  long *local_b8;
  undefined *local_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined *local_a0;
  undefined8 uStack_98;
  char *local_90;
  undefined4 local_88;
  char *local_80;
  undefined8 uStack_78;
  char *local_70;
  undefined8 uStack_68;
  undefined *local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  char *local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  puVar1 = (undefined8 *)(param_2 + 0x610);
  lVar8 = *(long *)(param_2 + 0x618);
  local_c0 = (long *)0x0;
  local_b8 = (long *)0x0;
  *(undefined4 *)(param_2 + 0x608) = *(undefined4 *)(param_2 + 0x46c);
  if (lVar8 == 0) {
    *puVar1 = 0;
    *(undefined8 *)(param_2 + 0x618) = 0;
  }
  else {
    iVar4 = *(int *)(lVar8 + 8);
    do {
      if (iVar4 == 0) {
        plVar7 = *(long **)(param_2 + 0x618);
        *puVar1 = 0;
        *(undefined8 *)(param_2 + 0x618) = 0;
        goto joined_r0x00cb8cf8;
      }
      iVar3 = FUN_013a08c0(iVar4,iVar4 + 1,lVar8 + 8);
      bVar2 = iVar3 != iVar4;
      iVar4 = iVar3;
    } while (bVar2);
    local_c0 = *(long **)(param_2 + 0x610);
    plVar7 = *(long **)(param_2 + 0x618);
    *puVar1 = 0;
    *(undefined8 *)(param_2 + 0x618) = 0;
    local_b8 = plVar7;
joined_r0x00cb8cf8:
    if ((plVar7 != (long *)0x0) && (iVar4 = FUN_013a0a00(0xffffffff,(long)plVar7 + 0xc), iVar4 == 1)
       ) {
      (**(code **)(*plVar7 + 8))(plVar7);
    }
  }
                    /* try { // try from 00cb8d40 to 00cb8d6b has its CatchHandler @ 00cb92dc */
  uVar5 = FUN_0108f990(0);
  FUN_01092b54(&local_f0,"/builds/master/acrobits/siplib/src/Broadsoft_Xsi_Shared.cpp",0x10c0000003b
               ,param_1,0,uVar5);
  lVar8 = local_f0;
  if (local_f0 != 0) {
    local_50 = (char *)0x0;
    uStack_48 = 0;
    uStack_a8 = 3;
    local_b0 = &DAT_0029b1fb;
    uStack_68._0_4_ = 3;
    uStack_68._4_4_ = uStack_a4;
    local_60 = (undefined *)0x0;
    uStack_58 = 0;
    local_70 = "%{}";
                    /* try { // try from 00cb8da0 to 00cb8e03 has its CatchHandler @ 00cb92e0 */
    FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
    uStack_78 = CONCAT44(uStack_44,uStack_48);
    lVar8 = lVar8 + 0x40;
    local_80 = local_50;
    FUN_0117db64(lVar8,&local_80);
    uStack_98 = CONCAT44(uStack_54,uStack_58);
    local_88 = 0x2a;
    local_90 = "Broadsoft::Xsi::Hidden::Shared::actionDone";
    local_a0 = local_60;
    FUN_0117d7a0(lVar8,&local_90,&local_a0);
    FUN_0117dc58(lVar8,&local_b0);
    local_70 = "Canceled";
    if (local_c0 != (long *)0x0) {
      local_70 = "Active";
    }
    uVar6 = 8;
    if (local_c0 != (long *)0x0) {
      uVar6 = 6;
    }
    local_60 = &DAT_0029b1fb;
    local_50 = "Request Status";
    uStack_68 = CONCAT44(uStack_68._4_4_,uVar6);
    uStack_48 = 0xe;
    uStack_58 = 3;
                    /* try { // try from 00cb8e54 to 00cb8e67 has its CatchHandler @ 00cb92b4 */
    uVar5 = FUN_008e22fc(&local_f0,&local_50,&local_60,&local_70);
    local_90 = (char *)CONCAT44(local_90._4_4_,*(undefined4 *)(param_2 + 0x46c));
                    /* try { // try from 00cb8e74 to 00cb8eb3 has its CatchHandler @ 00cb92d8 */
    FUN_010ee914(&local_80,&local_90);
    local_60 = &DAT_0029b1fb;
    uStack_48 = 0x11;
    local_50 = "Http Client State";
    uStack_58 = 3;
    FUN_008bcf9c(uVar5,&local_50,&local_60,&local_80);
    if (*(int *)(param_2 + 0x46c) == 3) {
      local_70 = (char *)0x0;
      uStack_68 = 0;
                    /* try { // try from 00cb8ff0 to 00cb8ffb has its CatchHandler @ 00cb9280 */
      FUN_010ebe50(param_2,&local_70);
      local_60 = &DAT_0029b1fb;
      uStack_48 = 0x11;
      local_50 = "Http Client Error";
      uStack_58 = 3;
                    /* try { // try from 00cb901c to 00cb902f has its CatchHandler @ 00cb927c */
      FUN_00cb9ce0(&local_f0,&local_50,&local_60,&local_70);
      if ((int)uStack_68 != 0) {
        iVar4 = (int)uStack_68 + -1;
        uStack_68 = CONCAT44(uStack_68._4_4_,iVar4);
        FUN_0121c4d4(local_70 + (long)iVar4 * 0x30 + 0x20);
        for (; iVar4 != 0; iVar4 = iVar4 + -1) {
          lVar8 = (long)(int)uStack_68;
          uStack_68._4_4_ = (int)((ulong)uStack_68 >> 0x20);
          uStack_68 = CONCAT44(uStack_68._4_4_,(int)(lVar8 + -1));
          FUN_0121c4d4(local_70 + (lVar8 + -1) * 0x30 + 0x20);
        }
      }
      if (uStack_68._4_4_ != 0) {
        memset(local_70,0,(long)uStack_68._4_4_ * 0x30);
      }
      if (local_70 != (char *)0x0) {
        operator_delete__(local_70);
      }
    }
    else if (*(int *)(param_2 + 0x46c) == 2) {
      local_100 = (long)&uStack_f8 + 4;
      uStack_f8 = 0;
      local_110 = &DAT_002ad897;
      local_108 = 1;
                    /* try { // try from 00cb8ef0 to 00cb8efb has its CatchHandler @ 00cb92a8 */
      FUN_010f74c4(param_2 + 0x388,&local_100,&local_110);
      local_120 = *(undefined8 *)(param_2 + 0x570);
      local_118 = *(undefined4 *)(param_2 + 0x578);
                    /* try { // try from 00cb8f0c to 00cb8f17 has its CatchHandler @ 00cb92a0 */
      FUN_0121d03c(&local_100,&local_120);
                    /* try { // try from 00cb8f18 to 00cb8f2b has its CatchHandler @ 00cb9298 */
      FUN_0121c350(auStack_140,&local_100,0,0x7fffffff);
                    /* try { // try from 00cb8f2c to 00cb8f37 has its CatchHandler @ 00cb9290 */
      FUN_0109ba9c(&local_130,auStack_140);
      lVar8 = local_f0;
      local_b0 = &DAT_0029b1fb;
      local_50 = (char *)0x0;
      uStack_48 = 0;
      uStack_a8 = 3;
      uStack_68 = CONCAT44(uStack_a4,3);
      local_60 = (undefined *)0x0;
      uStack_58 = 0;
      local_70 = "%{}";
                    /* try { // try from 00cb8f60 to 00cb8fcf has its CatchHandler @ 00cb92b8 */
      FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
      uStack_78 = CONCAT44(uStack_44,uStack_48);
      lVar8 = lVar8 + 0x60;
      local_80 = local_50;
      FUN_0117db64(lVar8,&local_80);
      uStack_98 = CONCAT44(uStack_54,uStack_58);
      local_90 = "";
      if (local_130 != (char *)0x0) {
        local_90 = local_130;
      }
      local_88 = local_128;
      local_a0 = local_60;
      FUN_0117d7a0(lVar8,&local_90,&local_a0);
      FUN_0117dc58(lVar8,&local_b0);
      FUN_0121c4d4(&local_130);
      FUN_0121c4d4(auStack_140);
      FUN_0121c4d4(&local_100);
    }
  }
  FUN_0109275c(&local_f0);
  plVar7 = local_c0;
  if (local_c0 != (long *)0x0) {
    if (*(int *)(param_2 + 0x46c) == 2) {
      lVar8 = *local_c0;
                    /* try { // try from 00cb90d0 to 00cb9213 has its CatchHandler @ 00cb92f0 */
      FUN_0121cbc8(lVar8 + 0x50,param_2 + 0x388,0,0x7fffffff);
      FUN_0121cbc8(lVar8 + 0x60,param_2 + 0x398,0,0x7fffffff);
      FUN_0121cbc8(lVar8 + 0x70,param_2 + 0x3a8,0,0x7fffffff);
      local_f0 = *(long *)(param_2 + 0x3b8);
      local_e8 = *(undefined4 *)(param_2 + 0x3c0);
      FUN_00967478(lVar8 + 0x80,&local_f0);
      local_f0 = *(long *)(param_2 + 0x3c8);
      local_e8 = *(undefined4 *)(param_2 + 0x3d0);
      FUN_0070e558(lVar8 + 0x90,&local_f0);
      local_f0 = *(long *)(param_2 + 0x570);
      local_e8 = *(undefined4 *)(param_2 + 0x578);
      FUN_0070e558(*plVar7 + 0x90,&local_f0);
    }
    FUN_00cb7e94(plVar7);
  }
  if (*(int *)(param_1 + 0xa0) == 0) {
    if (*(int *)(param_1 + 0x78) == 1) {
      iVar4 = *(int *)(param_1 + 0xb0);
      if (iVar4 != 0) {
        plVar7 = (long *)(*(long *)(param_1 + 0xa8) + (long)iVar4 * 8);
        iVar3 = 1 - iVar4;
        do {
          plVar7 = plVar7 + -1;
          if (3 < *(uint *)(*plVar7 + 0x608) || *(uint *)(*plVar7 + 0x608) == 1) {
            if (-iVar3 != iVar4) goto LAB_00cb9214;
            break;
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 != 1);
      }
      if ((*(uint *)(param_1 + 0xe0) < 6) &&
         ((1 << (ulong)(*(uint *)(param_1 + 0xe0) & 0x1f) & 0x31U) != 0)) {
        *(undefined4 *)(param_1 + 0x78) = 2;
        FUN_0109f05c(param_1 + 0x80);
      }
    }
  }
  else {
    FUN_00cb7d64(param_1);
  }
LAB_00cb9214:
  plVar7 = local_b8;
  if ((local_b8 != (long *)0x0) && (iVar4 = FUN_013a0a00(0xffffffff,local_b8 + 1), iVar4 == 1)) {
                    /* try { // try from 00cb9238 to 00cb923f has its CatchHandler @ 00cb92b0 */
    (**(code **)(*plVar7 + 0x10))(plVar7);
    iVar4 = FUN_013a0a00(0xffffffff,(long)plVar7 + 0xc);
    if (iVar4 == 1) {
      (**(code **)(*plVar7 + 8))(plVar7);
    }
  }
  return;
}

