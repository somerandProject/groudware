// rea decompile_all
// name: FUN_00d45418
// address: 0xd45418
// body: available
// range: 0xd45418-0xd456fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d45418(long param_1,long *param_2)

{
  long *plVar1;
  undefined4 uVar2;
  int iVar3;
  ulong uVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  void *pvVar7;
  long lVar8;
  undefined8 *local_88;
  undefined8 local_80;
  undefined8 local_78;
  long local_70;
  void *local_68;
  undefined1 auStack_60 [16];
  undefined8 *local_38;
  
  if (*(int *)(*param_2 + 8) == 0) {
                    /* try { // try from 00d45544 to 00d4554b has its CatchHandler @ 00d45728 */
    puVar5 = operator_new(0x68);
    *(undefined4 *)(puVar5 + 1) = 0;
    *(undefined1 *)((long)puVar5 + 0xc) = 0;
    *puVar5 = (undefined1 *)((long)puVar5 + 0xc);
    puVar5[3] = 0;
    puVar5[6] = 0;
    puVar5[7] = 0;
    puVar5[5] = 0;
    *(undefined4 *)(puVar5 + 9) = 0;
    *(undefined4 *)(puVar5 + 10) = 0;
    puVar5[0xb] = 0;
    puVar5[0xc] = 0;
    puVar5[2] = (long)puVar5 + 0x1c;
    puVar5[4] = (long)puVar5 + 0x2c;
    *(undefined1 *)((long)puVar5 + 0x4c) = 0;
    puVar5[8] = (undefined1 *)((long)puVar5 + 0x4c);
    FUN_00cc30d4(0);
    FUN_00cc30d4(0);
    lVar8 = *param_2;
    FUN_0121c688(puVar5 + 2,lVar8 + 0x10);
    FUN_0121c688(puVar5 + 4,lVar8 + 0x20);
    uVar6 = puVar5[6];
    puVar5[6] = *(undefined8 *)(lVar8 + 0x30);
    *(undefined8 *)(lVar8 + 0x30) = uVar6;
    uVar2 = *(undefined4 *)(puVar5 + 7);
    *(undefined4 *)(puVar5 + 7) = *(undefined4 *)(lVar8 + 0x38);
    *(undefined4 *)(lVar8 + 0x38) = uVar2;
    uVar2 = *(undefined4 *)((long)puVar5 + 0x3c);
    *(undefined4 *)((long)puVar5 + 0x3c) = *(undefined4 *)(lVar8 + 0x3c);
    *(undefined4 *)(lVar8 + 0x3c) = uVar2;
    FUN_0121c688(puVar5 + 8,*param_2 + 0x60);
LAB_00d45688:
                    /* try { // try from 00d45694 to 00d4569b has its CatchHandler @ 00d4576c */
    local_88 = puVar5;
    FUN_00d39fa8(param_1 + 0x1558,&local_88);
    FUN_00cc30d4(local_88);
    local_88 = (undefined8 *)0xffffffffffffffff;
                    /* try { // try from 00d456b4 to 00d456b7 has its CatchHandler @ 00d45768 */
    FUN_0109f05c(param_1 + 0x1530);
  }
  else {
                    /* try { // try from 00d45448 to 00d45457 has its CatchHandler @ 00d45784 */
    FUN_0121c350(auStack_60,*param_2,0,0x7fffffff);
    plVar1 = (long *)(param_1 + 0x1548);
                    /* try { // try from 00d45460 to 00d4546b has its CatchHandler @ 00d4578c */
    iVar3 = FUN_00d62868(plVar1,auStack_60);
    if ((iVar3 == *(int *)(param_1 + 0x1550)) ||
       (pvVar7 = *(void **)(*plVar1 + (long)iVar3 * 0x18 + 0x10), pvVar7 == (void *)0x0)) {
                    /* try { // try from 00d454b0 to 00d454b7 has its CatchHandler @ 00d45764 */
      pvVar7 = operator_new(0x90);
      local_38 = (undefined8 *)*param_2;
      uVar2 = *(undefined4 *)(param_1 + 0x298);
      *param_2 = 0;
                    /* try { // try from 00d454cc to 00d454d3 has its CatchHandler @ 00d4574c */
      FUN_00cc0b70(pvVar7,uVar2,&local_38);
      FUN_00cc0ecc(&local_38);
                    /* try { // try from 00d454e0 to 00d454ef has its CatchHandler @ 00d4572c */
      local_68 = pvVar7;
      FUN_00d45a80(plVar1,auStack_60,&local_68);
      FUN_00d629cc(local_68);
      local_68 = (void *)0xffffffffffffffff;
      FUN_00d629cc(0);
    }
    else {
      local_70 = *param_2;
      *param_2 = 0;
                    /* try { // try from 00d45498 to 00d454a3 has its CatchHandler @ 00d45718 */
      FUN_00cc0cc4(pvVar7,&local_70);
      FUN_00cc0ecc(&local_70);
    }
                    /* try { // try from 00d45508 to 00d4552f has its CatchHandler @ 00d4578c */
    uVar4 = FUN_00cc0fbc(pvVar7);
    if ((uVar4 & 1) == 0) {
                    /* try { // try from 00d45610 to 00d45633 has its CatchHandler @ 00d4578c */
      uVar4 = FUN_00cc0f78(pvVar7);
      if ((uVar4 & 1) != 0) {
        uVar4 = FUN_00cc0f48(pvVar7);
        if ((uVar4 & 1) != 0) {
          FUN_00ccd3f4(*(undefined8 *)(param_1 + 0x1528),auStack_60);
        }
                    /* try { // try from 00d45634 to 00d45643 has its CatchHandler @ 00d45714 */
        FUN_00d45c80(&local_80,plVar1,auStack_60);
                    /* try { // try from 00d45644 to 00d4564f has its CatchHandler @ 00d456fc */
        FUN_00cc1088(&local_38,&local_80);
        puVar5 = local_38;
        local_38 = (undefined8 *)0x0;
        FUN_00cc30d4(0);
        if (puVar5 != (undefined8 *)0x0) {
          FUN_00cc30d4(local_38);
          local_38 = (undefined8 *)0xffffffffffffffff;
          FUN_00d629cc(local_80);
          local_80 = 0xffffffffffffffff;
          FUN_0121c4d4(auStack_60);
          goto LAB_00d45688;
        }
        local_38 = (undefined8 *)0xffffffffffffffff;
        FUN_00d629cc(local_80);
        local_80 = 0xffffffffffffffff;
      }
    }
    else {
      FUN_00ccd3f4(*(undefined8 *)(param_1 + 0x1528),auStack_60);
      FUN_00d45c80(&local_78,plVar1,auStack_60);
      FUN_00d629cc(local_78);
      local_78 = 0xffffffffffffffff;
    }
    FUN_0121c4d4(auStack_60);
  }
  FUN_00cc30d4(0);
  return;
}

