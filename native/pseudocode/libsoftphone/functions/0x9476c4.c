// rea decompile_all
// name: FUN_009476c4
// address: 0x9476c4
// body: available
// range: 0x9476c4-0x947fa7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009476c4(undefined8 param_1,long param_2,long param_3)

{
  long *plVar1;
  long *plVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  long *plVar6;
  ulong uVar7;
  short *psVar8;
  int *piVar9;
  int *piVar10;
  double local_140;
  double local_138;
  double local_130;
  undefined6 local_128;
  undefined2 uStack_122;
  undefined4 local_120;
  undefined2 uStack_11c;
  char *local_118;
  undefined4 local_110;
  char *local_108;
  undefined1 *local_100;
  undefined4 local_f8;
  undefined1 local_f4 [4];
  undefined1 *local_f0;
  undefined4 local_e8;
  undefined1 local_e4 [4];
  double local_e0;
  double local_d8;
  double local_d0;
  undefined1 *local_c8;
  undefined4 local_c0;
  undefined1 local_bc [4];
  undefined4 local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 local_88;
  char *local_80;
  int local_78;
  int local_70 [4];
  
  local_90 = 0;
  local_88 = 0;
  uStack_a8 = 0;
  local_b0 = 0;
  local_98 = 0;
  local_a0 = 0;
  if (((*(char *)(param_2 + 0x50) == '\0') || (*(int *)(param_2 + 0x70) == 0)) ||
     ((psVar8 = *(short **)(param_2 + 0x68), (char)*psVar8 != '2' &&
      ((*(int *)(param_2 + 0x70) != 3 || (*psVar8 != 0x3033 || (char)psVar8[1] != '4')))))) {
                    /* try { // try from 00947f58 to 00947f7f has its CatchHandler @ 00947fcc */
    FUN_00942660(param_1);
    (**(code **)**(undefined8 **)(param_3 + 0x28))
              (*(undefined8 **)(param_3 + 0x28),param_1,&local_90,&local_b0,0);
  }
  else {
                    /* try { // try from 00947718 to 0094771f has its CatchHandler @ 00947fc8 */
    plVar6 = (long *)FUN_00b63c1c(param_2);
    local_108 = "_embedded";
    local_100 = (undefined1 *)CONCAT44(local_100._4_4_,9);
                    /* try { // try from 00947738 to 0094773f has its CatchHandler @ 00947fc4 */
    iVar5 = FUN_0070c664(plVar6,&local_108);
    piVar10 = &DAT_0148bbe8;
    if (iVar5 != (int)plVar6[1]) {
      piVar10 = (int *)(*plVar6 + (long)iVar5 * 0x28 + 0x10);
    }
    plVar1 = (long *)(piVar10 + 2);
    if (*piVar10 != 3) {
      plVar1 = &DAT_0148bc00;
    }
    local_78 = 7;
    local_80 = "records";
                    /* try { // try from 00947798 to 009477a3 has its CatchHandler @ 00947fc0 */
    iVar5 = FUN_0070c664(plVar1,&local_80);
    piVar10 = &DAT_0148bbe8;
    if (iVar5 != (int)plVar1[1]) {
      piVar10 = (int *)(*plVar1 + (long)iVar5 * 0x28 + 0x10);
    }
    piVar9 = piVar10 + 2;
    if (*piVar10 != 2) {
      piVar9 = (int *)&DAT_0148bbd8;
    }
    if (piVar9[2] != 0) {
      piVar10 = *(int **)piVar9;
      piVar9 = piVar10 + (long)piVar9[2] * 6;
      do {
        local_f8 = 0;
        plVar1 = (long *)(piVar10 + 2);
        if (*piVar10 != 3) {
          plVar1 = &DAT_0148bc00;
        }
        local_f4[0] = 0;
        local_80 = "meetingRoomId";
        local_d8 = 0.0;
        local_d0 = 0.0;
        local_e0 = 0.0;
        local_e8 = 0;
        local_e4[0] = 0;
        local_c0 = 0;
        local_bc[0] = 0;
        local_b8 = 0;
        local_78 = 0xd;
                    /* try { // try from 009478d4 to 009478df has its CatchHandler @ 00947fe4 */
        local_100 = local_f4;
        local_f0 = local_e4;
        local_c8 = local_bc;
        iVar5 = FUN_0070c664(plVar1,&local_80);
        piVar3 = &DAT_0148bbe8;
        if (iVar5 != (int)plVar1[1]) {
          piVar3 = (int *)(*plVar1 + (long)iVar5 * 0x28 + 0x10);
        }
        local_108 = *(char **)(piVar3 + 2);
        if (*piVar3 != 5) {
          local_108 = (char *)0x0;
        }
        local_80 = "meetingRoomName";
        local_78 = 0xf;
                    /* try { // try from 00947924 to 00947967 has its CatchHandler @ 00947ff0 */
        iVar5 = FUN_0070c664(plVar1,&local_80);
        piVar3 = &DAT_0148bbe8;
        if (iVar5 != (int)plVar1[1]) {
          piVar3 = (int *)(*plVar1 + (long)iVar5 * 0x28 + 0x10);
        }
        piVar4 = piVar3 + 2;
        if (*piVar3 != 1) {
          piVar4 = (int *)&DAT_0148bc10;
        }
        FUN_0121cbc8(&local_100,piVar4,0,0x7fffffff);
        local_80 = "fileName";
        local_78 = 8;
                    /* try { // try from 0094797c to 009479bf has its CatchHandler @ 00947fec */
        iVar5 = FUN_0070c664(plVar1,&local_80);
        piVar3 = &DAT_0148bbe8;
        if (iVar5 != (int)plVar1[1]) {
          piVar3 = (int *)(*plVar1 + (long)iVar5 * 0x28 + 0x10);
        }
        piVar4 = piVar3 + 2;
        if (*piVar3 != 1) {
          piVar4 = (int *)&DAT_0148bc10;
        }
        FUN_0121cbc8(&local_f0,piVar4,0,0x7fffffff);
        local_80 = "_links";
        local_78 = 6;
                    /* try { // try from 009479d8 to 009479e3 has its CatchHandler @ 00947fe0 */
        iVar5 = FUN_0070c664(plVar1,&local_80);
        piVar3 = &DAT_0148bbe8;
        if (iVar5 != (int)plVar1[1]) {
          piVar3 = (int *)(*plVar1 + (long)iVar5 * 0x28 + 0x10);
        }
        plVar2 = (long *)(piVar3 + 2);
        if (*piVar3 != 3) {
          plVar2 = &DAT_0148bc00;
        }
        local_118 = "download";
        local_110 = 8;
                    /* try { // try from 00947a28 to 00947a33 has its CatchHandler @ 00947fdc */
        iVar5 = FUN_0070c664(plVar2,&local_118);
        piVar3 = &DAT_0148bbe8;
        if (iVar5 != (int)plVar2[1]) {
          piVar3 = (int *)(*plVar2 + (long)iVar5 * 0x28 + 0x10);
        }
        plVar2 = (long *)(piVar3 + 2);
        if (*piVar3 != 3) {
          plVar2 = &DAT_0148bc00;
        }
        local_128 = 0x287527;
        uStack_122 = 0;
        local_120 = 4;
                    /* try { // try from 00947a74 to 00947ab7 has its CatchHandler @ 00947fe8 */
        iVar5 = FUN_0070c664(plVar2,&local_128);
        piVar3 = &DAT_0148bbe8;
        if (iVar5 != (int)plVar2[1]) {
          piVar3 = (int *)(*plVar2 + (long)iVar5 * 0x28 + 0x10);
        }
        piVar4 = piVar3 + 2;
        if (*piVar3 != 1) {
          piVar4 = (int *)&DAT_0148bc10;
        }
        FUN_0121cbc8(&local_c8,piVar4,0,0x7fffffff);
        local_80 = "state";
        local_78 = 5;
                    /* try { // try from 00947acc to 00947ad7 has its CatchHandler @ 00947fd8 */
        iVar5 = FUN_0070c664(plVar1,&local_80);
        piVar3 = &DAT_0148bbe8;
        if (iVar5 != (int)plVar1[1]) {
          piVar3 = (int *)(*plVar1 + (long)iVar5 * 0x28 + 0x10);
        }
        piVar4 = piVar3 + 2;
        if (*piVar3 != 1) {
          piVar4 = (int *)&DAT_0148bc10;
        }
        local_b8 = FUN_00938e24(piVar4);
        local_130 = 0.0;
        local_118 = "createdAt";
        local_110 = 9;
                    /* try { // try from 00947b24 to 00947bb3 has its CatchHandler @ 00947ffc */
        iVar5 = FUN_0070c664(plVar1,&local_118);
        piVar3 = &DAT_0148bbe8;
        if (iVar5 != (int)plVar1[1]) {
          piVar3 = (int *)(*plVar1 + (long)iVar5 * 0x28 + 0x10);
        }
        local_138 = (double)((ulong)local_138 & 0xffffffff00000000);
        piVar4 = piVar3 + 2;
        if (*piVar3 != 1) {
          piVar4 = (int *)&DAT_0148bc10;
        }
        local_78 = piVar4[2];
        local_120 = 0;
        uStack_11c = 0;
        local_128 = 0;
        uStack_122 = 0;
        local_80 = "";
        if (*(char **)piVar4 != (char *)0x0) {
          local_80 = *(char **)piVar4;
        }
        uVar7 = FUN_01222818(&local_128,&local_138,&local_80);
        if ((uVar7 & 1) != 0) {
          FUN_01237200(&local_130,&local_128);
          local_130 = local_130 + (double)(long)local_138._0_4_ * -60.0;
        }
        local_138 = 0.0;
        local_118 = "endedAt";
        local_110 = 7;
                    /* try { // try from 00947bfc to 00947c73 has its CatchHandler @ 00947ff8 */
        local_e0 = local_130;
        iVar5 = FUN_0070c664(plVar1,&local_118);
        piVar3 = &DAT_0148bbe8;
        if (iVar5 != (int)plVar1[1]) {
          piVar3 = (int *)(*plVar1 + (long)iVar5 * 0x28 + 0x10);
        }
        local_140 = (double)((ulong)local_140 & 0xffffffff00000000);
        piVar4 = piVar3 + 2;
        if (*piVar3 != 1) {
          piVar4 = (int *)&DAT_0148bc10;
        }
        local_78 = piVar4[2];
        local_120 = 0;
        uStack_11c = 0;
        local_128 = 0;
        uStack_122 = 0;
        local_80 = "";
        if (*(char **)piVar4 != (char *)0x0) {
          local_80 = *(char **)piVar4;
        }
        uVar7 = FUN_01222818(&local_128,&local_140,&local_80);
        if ((uVar7 & 1) != 0) {
          FUN_01237200(&local_138,&local_128);
          local_138 = local_138 + (double)(long)local_140._0_4_ * -60.0;
        }
        local_140 = 0.0;
        local_118 = "expiresAt";
        local_110 = 9;
                    /* try { // try from 00947cbc to 00947d33 has its CatchHandler @ 00947ff4 */
        local_d8 = local_138;
        iVar5 = FUN_0070c664(plVar1,&local_118);
        piVar3 = &DAT_0148bbe8;
        if (iVar5 != (int)plVar1[1]) {
          piVar3 = (int *)(*plVar1 + (long)iVar5 * 0x28 + 0x10);
        }
        local_70[0] = 0;
        piVar4 = piVar3 + 2;
        if (*piVar3 != 1) {
          piVar4 = (int *)&DAT_0148bc10;
        }
        local_78 = piVar4[2];
        local_120 = 0;
        uStack_11c = 0;
        local_128 = 0;
        uStack_122 = 0;
        local_80 = "";
        if (*(char **)piVar4 != (char *)0x0) {
          local_80 = *(char **)piVar4;
        }
        uVar7 = FUN_01222818(&local_128,local_70,&local_80);
        if ((uVar7 & 1) != 0) {
          FUN_01237200(&local_140,&local_128);
          local_140 = local_140 + (double)(long)local_70[0] * -60.0;
        }
        local_d0 = local_140;
        if ((int)local_88 == local_88._4_4_) {
                    /* try { // try from 00947830 to 00947843 has its CatchHandler @ 00947fd4 */
          FUN_009561a8(&local_90,local_88 & 0xffffffff,0,&local_108,1);
        }
        else {
                    /* try { // try from 00947d70 to 00947d7b has its CatchHandler @ 00947fd4 */
          FUN_009560b8(&local_90,&local_108);
        }
        FUN_0121c4d4(&local_c8);
        FUN_0121c4d4(&local_f0);
        FUN_0121c4d4(&local_100);
        piVar10 = piVar10 + 6;
      } while (piVar10 != piVar9);
    }
    local_100._0_4_ = 5;
    local_108 = "_page";
                    /* try { // try from 00947d94 to 00947da3 has its CatchHandler @ 00947fbc */
    iVar5 = FUN_0070c664(plVar6,&local_108);
    piVar10 = &DAT_0148bbe8;
    if (iVar5 != (int)plVar6[1]) {
      piVar10 = (int *)(*plVar6 + (long)iVar5 * 0x28 + 0x10);
    }
    plVar6 = (long *)(piVar10 + 2);
    if (*piVar10 != 3) {
      plVar6 = &DAT_0148bc00;
    }
    local_100._0_4_ = 4;
    local_108 = "size";
                    /* try { // try from 00947de4 to 00947def has its CatchHandler @ 00947fb8 */
    iVar5 = FUN_0070c664(plVar6,&local_108);
    piVar10 = &DAT_0148bbe8;
    if (iVar5 != (int)plVar6[1]) {
      piVar10 = (int *)(*plVar6 + (long)iVar5 * 0x28 + 0x10);
    }
    local_108 = "totalElements";
    local_b0 = *(undefined8 *)(piVar10 + 2);
    if (*piVar10 != 5) {
      local_b0 = 0;
    }
    local_100._0_4_ = 0xd;
                    /* try { // try from 00947e30 to 00947e3b has its CatchHandler @ 00947fb4 */
    iVar5 = FUN_0070c664(plVar6,&local_108);
    piVar10 = &DAT_0148bbe8;
    if (iVar5 != (int)plVar6[1]) {
      piVar10 = (int *)(*plVar6 + (long)iVar5 * 0x28 + 0x10);
    }
    local_108 = "totalPages";
    uStack_a8 = *(undefined8 *)(piVar10 + 2);
    if (*piVar10 != 5) {
      uStack_a8 = 0;
    }
    local_100._0_4_ = 10;
                    /* try { // try from 00947e80 to 00947e8b has its CatchHandler @ 00947fb0 */
    iVar5 = FUN_0070c664(plVar6,&local_108);
    piVar10 = &DAT_0148bbe8;
    if (iVar5 != (int)plVar6[1]) {
      piVar10 = (int *)(*plVar6 + (long)iVar5 * 0x28 + 0x10);
    }
    local_108 = "number";
    local_a0 = *(undefined8 *)(piVar10 + 2);
    if (*piVar10 != 5) {
      local_a0 = 0;
    }
    local_100 = (undefined1 *)CONCAT44(local_100._4_4_,6);
                    /* try { // try from 00947ecc to 00947ed7 has its CatchHandler @ 00947fac */
    iVar5 = FUN_0070c664(plVar6,&local_108);
    piVar10 = &DAT_0148bbe8;
    if (iVar5 != (int)plVar6[1]) {
      piVar10 = (int *)(*plVar6 + (long)iVar5 * 0x28 + 0x10);
    }
    local_98 = *(undefined8 *)(piVar10 + 2);
    if (*piVar10 != 5) {
      local_98 = 0;
    }
                    /* try { // try from 00947f1c to 00947f2b has its CatchHandler @ 00947fa8 */
    (**(code **)**(undefined8 **)(param_3 + 0x28))
              (*(undefined8 **)(param_3 + 0x28),param_1,&local_90,&local_b0,1);
  }
  FUN_00859960(&local_90);
  return;
}

