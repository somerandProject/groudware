// rea decompile_all
// name: FUN_00cc702c
// address: 0xcc702c
// body: available
// range: 0xcc702c-0xcc73ff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00cc702c(long param_1)

{
  undefined **ppuVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined8 uVar5;
  long *plVar6;
  ulong uVar7;
  char *local_148;
  undefined4 local_140;
  char *local_138;
  undefined4 local_130;
  undefined4 *local_128;
  undefined4 local_120;
  int local_114;
  undefined *local_110;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined *local_100;
  undefined8 uStack_f8;
  char *local_f0;
  undefined4 local_e8;
  char *local_e0;
  undefined8 uStack_d8;
  undefined *local_d0;
  undefined8 uStack_c8;
  undefined *local_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  char *local_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined **local_a0;
  long lStack_98;
  code *local_90;
  undefined8 uStack_88;
  undefined4 uStack_80;
  undefined3 uStack_7c;
  undefined ***local_78;
  
  while( true ) {
    local_120 = *(undefined4 *)(param_1 + 0x1c0);
    local_128 = &DAT_002bc31a;
    if (*(undefined4 **)(param_1 + 0x1b8) != (undefined4 *)0x0) {
      local_128 = *(undefined4 **)(param_1 + 0x1b8);
    }
    local_114 = FUN_010b9c7c(param_1 + 0x78,&local_128);
    uVar5 = FUN_0108f990(0);
    FUN_01092b54(&local_a0,"/builds/master/acrobits/siplib/src/Msrp_Core.cpp",0x48a00000030,
                 param_1 + 0x10,0,uVar5);
    ppuVar1 = local_a0;
    if (local_a0 != (undefined **)0x0) {
      local_110 = &DAT_0029b1fb;
      uStack_108 = 3;
      uStack_c8 = CONCAT44(uStack_104,3);
      local_b0 = (char *)0x0;
      uStack_a8 = 0;
      local_c0 = (undefined *)0x0;
      uStack_b8 = 0;
      local_d0 = &DAT_0029b1fb;
                    /* try { // try from 00cc70f4 to 00cc7157 has its CatchHandler @ 00cc7424 */
      FUN_0117da1c(&local_b0,&local_c0,&local_110,&local_d0);
      uStack_d8 = CONCAT44(uStack_a4,uStack_a8);
      ppuVar1 = ppuVar1 + 8;
      local_e0 = local_b0;
      FUN_0117db64(ppuVar1,&local_e0);
      uStack_f8 = CONCAT44(uStack_b4,uStack_b8);
      local_100 = local_c0;
      local_f0 = "Msrp::Core::Shared::connCanWrite";
      local_e8 = 0x20;
      FUN_0117d7a0(ppuVar1,&local_f0,&local_100);
      FUN_0117dc58(ppuVar1,&local_110);
      local_138 = "Wrote";
      local_130 = 5;
      local_148 = "%{} bytes";
      local_140 = 9;
                    /* try { // try from 00cc7180 to 00cc7193 has its CatchHandler @ 00cc741c */
      FUN_008e24ac(&local_a0,&local_138,&local_148,&local_114);
    }
    FUN_0109275c(&local_a0);
    if (local_114 < 1) break;
    FUN_0121d9a4(param_1 + 0x1b8,0);
    if (*(int *)(param_1 + 0x1c0) == 0) {
      uVar2 = *(uint *)(param_1 + 0x1b0);
      uVar3 = *(uint *)(param_1 + 0x1a8);
      uVar4 = 0;
      if (uVar3 != 0) {
        uVar4 = uVar2 / uVar3;
      }
      uVar3 = uVar2 - uVar4 * uVar3;
      uVar7 = -(ulong)(uVar3 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar3 << 3;
      *(uint *)(param_1 + 0x1b0) = uVar2 + 1;
      plVar6 = *(long **)(*(long *)(param_1 + 0x1a0) + uVar7);
      *(undefined8 *)(*(long *)(param_1 + 0x1a0) + uVar7) = 0;
      if (plVar6 != (long *)0x0) {
        (**(code **)(*plVar6 + 8))();
      }
      uVar5 = FUN_0108f990(0);
      FUN_01092b54(&local_a0,"/builds/master/acrobits/siplib/src/Msrp_Core.cpp",0x4a000000030,
                   param_1 + 0x10,0,uVar5);
      ppuVar1 = local_a0;
      if (local_a0 != (undefined **)0x0) {
        local_110 = &DAT_0029b1fb;
        uStack_108 = 3;
        uStack_c8 = CONCAT44(uStack_104,3);
        local_b0 = (char *)0x0;
        uStack_a8 = 0;
        local_c0 = (undefined *)0x0;
        uStack_b8 = 0;
        local_d0 = &DAT_0029b1fb;
                    /* try { // try from 00cc7244 to 00cc732f has its CatchHandler @ 00cc7420 */
        FUN_0117da1c(&local_b0,&local_c0,&local_110,&local_d0);
        uStack_d8 = CONCAT44(uStack_a4,uStack_a8);
        ppuVar1 = ppuVar1 + 8;
        local_e0 = local_b0;
        FUN_0117db64(ppuVar1,&local_e0);
        uStack_f8 = CONCAT44(uStack_b4,uStack_b8);
        local_100 = local_c0;
        local_f0 = "Msrp::Core::Shared::connCanWrite";
        local_e8 = 0x20;
        FUN_0117d7a0(ppuVar1,&local_f0,&local_100);
        FUN_0117dc58(ppuVar1,&local_110);
        ppuVar1 = local_a0;
        local_110 = &DAT_0029b1fb;
        uStack_108 = 3;
        uStack_c8 = CONCAT44(uStack_104,3);
        local_b0 = (char *)0x0;
        uStack_a8 = 0;
        local_c0 = (undefined *)0x0;
        uStack_b8 = 0;
        local_d0 = &DAT_0029b1fb;
        FUN_0117da1c(&local_b0,&local_c0,&local_110,&local_d0);
        uStack_d8 = CONCAT44(uStack_a4,uStack_a8);
        ppuVar1 = ppuVar1 + 8;
        local_e0 = local_b0;
        FUN_0117db64(ppuVar1,&local_e0);
        uStack_f8 = CONCAT44(uStack_b4,uStack_b8);
        local_100 = local_c0;
        local_f0 = "\nWrote a complete message.";
        local_e8 = 0x1a;
        FUN_0117d7a0(ppuVar1,&local_f0,&local_100);
        FUN_0117dc58(ppuVar1,&local_110);
        local_c0 = &DAT_0029b1fb;
        uStack_b8 = 3;
        local_b0 = "Message Queue Size";
        uStack_a8 = 0x12;
        local_d0 = (undefined *)
                   CONCAT44(local_d0._4_4_,*(int *)(param_1 + 0x1b4) - *(int *)(param_1 + 0x1b0));
                    /* try { // try from 00cc735c to 00cc736f has its CatchHandler @ 00cc7418 */
        FUN_008e24ac(&local_a0,&local_b0,&local_c0,&local_d0);
      }
      FUN_0109275c(&local_a0);
      if (*(int *)(param_1 + 0x1b4) == *(int *)(param_1 + 0x1b0)) {
        return;
      }
      FUN_00cc6610(param_1);
    }
  }
  uStack_7c = 0;
  uStack_80 = 0;
  local_a0 = &PTR_LAB_013e3f00;
  local_78 = &local_a0;
  local_90 = FUN_00cc702c;
  uStack_88 = 0;
                    /* try { // try from 00cc73bc to 00cc73c7 has its CatchHandler @ 00cc7404 */
  lStack_98 = param_1;
  FUN_010b99a8(param_1 + 0x78,&local_a0);
  if (local_78 != (undefined ***)0x0) {
                    /* try { // try from 00cc73d8 to 00cc73df has its CatchHandler @ 00cc7400 */
    (*(code *)(*local_78)[3])(local_78,&local_a0);
  }
  return;
}

