// rea decompile_all
// name: FUN_010aafe4
// address: 0x10aafe4
// body: available
// range: 0x10aafe4-0x10ab4df inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_010aafe4(long param_1,int param_2,long param_3,long param_4)

{
  int iVar1;
  undefined8 uVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  undefined8 uVar8;
  char *local_128;
  undefined4 local_120;
  char *local_118;
  undefined4 local_110;
  undefined4 *local_108;
  undefined4 local_100;
  long *local_f8 [6];
  int local_c4;
  undefined *local_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined *local_b0;
  undefined8 uStack_a8;
  char *local_a0;
  undefined4 local_98;
  char *local_90;
  ulong uStack_88;
  undefined *local_80;
  undefined8 uStack_78;
  undefined *local_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  char *local_60;
  undefined8 uStack_58;
  
  local_60 = (char *)((long)&uStack_58 + 4);
  uStack_58 = 0;
  local_c4 = param_2;
                    /* try { // try from 010ab01c to 010ab047 has its CatchHandler @ 010ab51c */
  uVar2 = FUN_0108f990(0);
  FUN_01092b54(local_f8,"/builds/master/acrobits/ali/src/ali_net_communicator2.cpp",0x20b00000039,
               &local_60,0,uVar2);
  FUN_0121c4d4(&local_60);
  plVar3 = local_f8[0];
  if (local_f8[0] != (long *)0x0) {
    local_60 = (char *)0x0;
    uStack_b8 = 3;
    local_c0 = &DAT_0029b1fb;
    uStack_78 = CONCAT44(uStack_b4,3);
    uStack_58 = uStack_58 & 0xffffffff00000000;
    local_70 = (undefined *)0x0;
    uStack_68 = 0;
    local_80 = &DAT_0029b1fb;
                    /* try { // try from 010ab088 to 010ab0eb has its CatchHandler @ 010ab530 */
    FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
    plVar3 = plVar3 + 8;
    uStack_88 = uStack_58;
    local_90 = local_60;
    FUN_0117db64(plVar3,&local_90);
    uStack_a8 = CONCAT44(uStack_64,uStack_68);
    local_98 = 0x24;
    local_a0 = "ali::network::communicator2::connect";
    local_b0 = local_70;
    FUN_0117d7a0(plVar3,&local_a0,&local_b0);
    FUN_0117dc58(plVar3,&local_c0);
    local_70 = &DAT_0029b1fb;
    uStack_58._0_4_ = 9;
    local_60 = "Socket Id";
    uStack_68 = 3;
                    /* try { // try from 010ab10c to 010ab11f has its CatchHandler @ 010ab518 */
    uVar2 = FUN_008e24ac(local_f8,&local_60,&local_70,&local_c4);
    local_80 = (undefined *)((long)&uStack_78 + 4);
    uStack_78 = 0;
                    /* try { // try from 010ab130 to 010ab13b has its CatchHandler @ 010ab508 */
    FUN_010a4efc(param_3,&local_80);
    local_70 = &DAT_0029b1fb;
    uStack_58 = CONCAT44(uStack_58._4_4_,0xe);
    local_60 = "Remote Address";
    uStack_68 = 3;
                    /* try { // try from 010ab15c to 010ab16f has its CatchHandler @ 010ab504 */
    FUN_008ad3f0(uVar2,&local_60,&local_70,&local_80);
    FUN_0121c4d4(&local_80);
  }
  FUN_0109275c(local_f8);
  if (0 < (int)*(uint *)(param_1 + 400)) {
    uVar7 = 0;
    do {
      lVar6 = *(long *)(*(long *)(param_1 + 0x188) + uVar7 * 8);
      if (((lVar6 != 0) && (*(int *)(lVar6 + 8) == local_c4)) && (*(char *)(lVar6 + 0xc0) == '\0'))
      {
        if ((int)uVar7 < 0) {
          return false;
        }
        lVar6 = *(long *)(*(long *)(param_1 + 0x188) + uVar7 * 8);
        iVar1 = (**(code **)(**(long **)(lVar6 + 0xb0) + 0x58))();
        if (iVar1 != 1) {
          return false;
        }
        if (*(long *)(lVar6 + 0x10) != 0) {
          return false;
        }
        plVar3 = operator_new(0x50);
        iVar1 = local_c4;
        *plVar3 = (long)&PTR_LAB_013b4b08;
        FUN_0109b820(plVar3 + 1);
        plVar4 = *(long **)(param_4 + 0x28);
        plVar3[8] = 0;
        *plVar3 = (long)&PTR_LAB_013f3180;
        plVar3[4] = 0;
        plVar3[3] = 0;
        plVar3[6] = 0;
        plVar3[5] = 0;
        *(undefined8 *)((long)plVar3 + 0x37) = 0;
        if (plVar4 != (long *)0x0) {
                    /* try { // try from 010ab264 to 010ab267 has its CatchHandler @ 010ab4f0 */
          lVar5 = (**(code **)(*plVar4 + 0x10))();
          plVar3[8] = lVar5;
          *(undefined8 *)(param_4 + 0x28) = 0;
        }
        *(int *)(plVar3 + 9) = iVar1;
        plVar4 = *(long **)(lVar6 + 0xd8);
        *(long **)(lVar6 + 0xd8) = plVar3;
        if ((plVar4 != plVar3) && (plVar4 != (long *)0x0)) {
          (**(code **)(*plVar4 + 8))();
        }
        FUN_0121cbc8(lVar6 + 0x78,param_3,0,0x7fffffff);
        uVar8 = *(undefined8 *)(param_3 + 0x10);
        uVar2 = *(undefined8 *)(param_3 + 0x1e);
        *(undefined8 *)(lVar6 + 0x90) = *(undefined8 *)(param_3 + 0x18);
        *(undefined8 *)(lVar6 + 0x88) = uVar8;
        *(undefined8 *)(lVar6 + 0x96) = uVar2;
        FUN_0121cbc8(lVar6 + 0xa0,param_3 + 0x28,0,0x7fffffff);
        if (((((*(int *)(lVar6 + 0x88) != 0) || (*(short *)(lVar6 + 0x8c) != 0)) ||
             ((*(short *)(lVar6 + 0x8e) != 0 ||
              ((((*(short *)(lVar6 + 0x90) != 0 || (*(short *)(lVar6 + 0x92) != 0)) ||
                (*(short *)(lVar6 + 0x94) != 0)) ||
               ((*(short *)(lVar6 + 0x96) != 0 || (*(short *)(lVar6 + 0x98) != 0)))))))) ||
            (*(short *)(lVar6 + 0x9a) != 0)) || (*(char *)(lVar6 + 0x2a) != '\0')) {
          FUN_010ab5c4(param_1,uVar7 & 0xffffffff);
          return true;
        }
        local_108 = &DAT_002bc31a;
        if (*(undefined4 **)(lVar6 + 0x78) != (undefined4 *)0x0) {
          local_108 = *(undefined4 **)(lVar6 + 0x78);
        }
        local_100 = *(undefined4 *)(lVar6 + 0x80);
        *(undefined1 *)(lVar6 + 0x28) = 1;
        FUN_010abf28(local_f8,param_1,&local_108,(long)local_c4,param_1,&LAB_010ac034,0);
        plVar3 = local_f8[0];
        local_f8[0] = (long *)0x0;
        plVar4 = *(long **)(lVar6 + 0x10);
        *(long **)(lVar6 + 0x10) = plVar3;
        if ((plVar4 != plVar3) && (plVar4 != (long *)0x0)) {
          (**(code **)(*plVar4 + 8))();
          if (local_f8[0] != (long *)0x0) {
            (**(code **)(*local_f8[0] + 8))();
          }
          plVar3 = *(long **)(lVar6 + 0x10);
        }
        if (plVar3 == (long *)0x0) {
          return false;
        }
                    /* try { // try from 010ab40c to 010ab423 has its CatchHandler @ 010ab4e8 */
        FUN_010ab544(local_f8,"/builds/master/acrobits/ali/src/ali_net_communicator2.cpp",
                     0x24000000039);
        if (local_f8[0] != (long *)0x0) {
          local_110 = 0x24;
          local_118 = "ali::network::communicator2::connect";
                    /* try { // try from 010ab440 to 010ab467 has its CatchHandler @ 010ab4ec */
          uVar2 = FUN_008b4804(local_f8,&local_118);
          local_120 = 0x17;
          local_128 = "\nQuerying DNS A record.";
          uVar2 = FUN_008b4804(uVar2,&local_128);
          local_60 = "Socket Id";
          uStack_58._0_4_ = 9;
          local_70 = &DAT_0029b1fb;
          uStack_68 = 3;
                    /* try { // try from 010ab490 to 010ab49f has its CatchHandler @ 010ab4e4 */
          uVar2 = FUN_008e24ac(uVar2,&local_60,&local_70,&local_c4);
          uStack_58 = CONCAT44(uStack_58._4_4_,9);
          local_70 = &DAT_0029b1fb;
          uStack_68 = 3;
          local_60 = "Host Name";
                    /* try { // try from 010ab4b8 to 010ab4c7 has its CatchHandler @ 010ab4e0 */
          FUN_008ad3f0(uVar2,&local_60,&local_70,lVar6 + 0x78);
        }
        FUN_0109275c(local_f8);
        return *(long *)(lVar6 + 0x10) != 0;
      }
      uVar7 = uVar7 + 1;
    } while (*(uint *)(param_1 + 400) != uVar7);
  }
  return false;
}

