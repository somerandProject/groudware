// rea decompile_all
// name: FUN_01095054
// address: 0x1095054
// body: available
// range: 0x1095054-0x1095a83 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Type propagation algorithm not settling */

int FUN_01095054(undefined8 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  ulong **ppuVar5;
  int iVar6;
  long lVar7;
  long *plVar8;
  ulong *puVar9;
  ulong *puVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  ulong *local_3a0;
  undefined4 local_398;
  undefined4 uStack_394;
  long local_390;
  long lStack_388;
  long local_380;
  long lStack_378;
  long local_370;
  long lStack_368;
  ulong *local_360;
  undefined4 local_358;
  int local_350;
  ulong local_2f0 [44];
  ulong *local_190;
  undefined4 local_188;
  int local_180;
  ulong local_c0 [9];
  undefined8 uStack_78;
  ulong *local_70;
  undefined8 uStack_68;
  
  plVar8 = (long *)*param_1;
  local_c0[0] = local_c0[0] & 0xffffffff00000000;
  local_188 = 3;
  local_190 = (ulong *)&DAT_002744fd;
  iVar3 = FUN_008ffcf4(plVar8,&local_190);
  lVar7 = *plVar8 + (long)iVar3 * 0x28;
  if (iVar3 == (int)plVar8[1]) {
    local_358 = 0;
    local_360 = (ulong *)&DAT_002bc31a;
  }
  else {
    local_360 = (ulong *)&DAT_002bc31a;
    if (*(int *)(lVar7 + 0x10) == 1) {
      local_358 = *(undefined4 *)(lVar7 + 0x20);
      local_360 = (ulong *)&DAT_002bc31a;
      if (*(ulong **)(lVar7 + 0x18) != (ulong *)0x0) {
        local_360 = *(ulong **)(lVar7 + 0x18);
      }
    }
    else {
      local_358 = 0;
    }
  }
  FUN_01094818(local_c0,&local_360);
  switch((undefined4)local_c0[0]) {
  case 1:
    iVar3 = 0;
    if (*(int *)(param_1[1] + 8) != 0) {
      iVar3 = 6;
    }
    break;
  case 2:
    plVar8 = *(long **)param_1[1];
    iVar6 = *(int *)((undefined8 *)param_1[1] + 1);
    puVar9 = *(ulong **)param_1[2];
    uVar1 = *(undefined4 *)((undefined8 *)param_1[2] + 1);
    puVar10 = *(ulong **)param_1[3];
    uVar2 = *(undefined4 *)((undefined8 *)param_1[3] + 1);
    FUN_0108d52c(&local_360);
    local_2f0[0xd] = 0;
    local_2f0[0xc] = 0;
    local_2f0[0xf] = 0;
    local_2f0[0xe] = 0;
    local_2f0[9] = 0;
    local_2f0[8] = 0;
    local_2f0[0xb] = 0;
    local_2f0[10] = 0;
    local_2f0[5] = 0;
    local_2f0[4] = 0;
    local_2f0[7] = 0;
    local_2f0[6] = 0;
    local_2f0[1] = 0;
    local_2f0[0] = 0;
    local_2f0[3] = 0;
    local_2f0[2] = 0;
    local_190 = puVar10;
    local_188 = uVar2;
    FUN_00d22f14(&local_360,&local_190);
    local_190 = puVar9;
    local_188 = uVar1;
    FUN_01084f04(&local_360,&local_190);
    FUN_0108d694(local_c0,&local_360);
    uVar11 = FUN_0108d5a0(&local_360);
    local_188 = 0x40;
    local_190 = local_2f0;
    FUN_01084f04(uVar11,&local_190);
    FUN_0108d52c(&local_190);
    local_3a0 = local_2f0 + 8;
    local_398 = 0x40;
    FUN_01084f04(&local_190,&local_3a0);
    local_398 = 0x20;
    local_3a0 = local_c0;
    FUN_01084f04(&local_190,&local_3a0);
    FUN_0108d694(&local_3a0,&local_190);
    FUN_0108d610(&local_190);
    iVar3 = 6;
    if ((iVar6 == 0x20) &&
       (iVar3 = 0,
       ((ulong *)*plVar8 != local_3a0 || plVar8[1] != CONCAT44(uStack_394,local_398)) ||
       (plVar8[2] != local_390 || plVar8[3] != lStack_388))) {
      iVar3 = 6;
    }
    local_2f0[0xd] = 0;
    local_2f0[0xc] = 0;
    local_2f0[0xf] = 0;
    local_2f0[0xe] = 0;
    local_2f0[9] = 0;
    local_2f0[8] = 0;
    local_2f0[0xb] = 0;
    local_2f0[10] = 0;
    local_2f0[5] = 0;
    local_2f0[4] = 0;
    local_2f0[7] = 0;
    local_2f0[6] = 0;
    local_2f0[1] = 0;
    local_2f0[0] = 0;
    local_2f0[3] = 0;
    local_2f0[2] = 0;
    FUN_0108d610(&local_360);
    break;
  case 3:
    plVar8 = *(long **)param_1[1];
    iVar6 = *(int *)((undefined8 *)param_1[1] + 1);
    puVar9 = *(ulong **)param_1[2];
    uVar1 = *(undefined4 *)((undefined8 *)param_1[2] + 1);
    puVar10 = *(ulong **)param_1[3];
    uVar2 = *(undefined4 *)((undefined8 *)param_1[3] + 1);
    FUN_0108d820(&local_360);
    local_2f0[0x29] = 0;
    local_2f0[0x28] = 0;
    local_2f0[0x2b] = 0;
    local_2f0[0x2a] = 0;
    local_2f0[0x25] = 0;
    local_2f0[0x24] = 0;
    local_2f0[0x27] = 0;
    local_2f0[0x26] = 0;
    local_2f0[0x21] = 0;
    local_2f0[0x20] = 0;
    local_2f0[0x23] = 0;
    local_2f0[0x22] = 0;
    local_2f0[0x1d] = 0;
    local_2f0[0x1c] = 0;
    local_2f0[0x1f] = 0;
    local_2f0[0x1e] = 0;
    local_2f0[0x19] = 0;
    local_2f0[0x18] = 0;
    local_2f0[0x1b] = 0;
    local_2f0[0x1a] = 0;
    local_2f0[0x15] = 0;
    local_2f0[0x14] = 0;
    local_2f0[0x17] = 0;
    local_2f0[0x16] = 0;
    local_2f0[0x11] = 0;
    local_2f0[0x10] = 0;
    local_2f0[0x13] = 0;
    local_2f0[0x12] = 0;
    local_2f0[0xd] = 0;
    local_2f0[0xc] = 0;
    local_2f0[0xf] = 0;
    local_2f0[0xe] = 0;
    local_190 = puVar10;
    local_188 = uVar2;
    FUN_00d259d0(&local_360,&local_190);
    local_190 = puVar9;
    local_188 = uVar1;
    FUN_01087284(&local_360,&local_190);
    FUN_0108da5c(local_c0,&local_360);
    uVar11 = FUN_0108d8d4(&local_360);
    local_188 = 0x80;
    local_190 = local_2f0 + 0xc;
    FUN_01087284(uVar11,&local_190);
    FUN_0108d820(&local_190);
    local_3a0 = local_2f0 + 0x1c;
    local_398 = 0x80;
    FUN_01087284(&local_190,&local_3a0);
    local_398 = 0x30;
    local_3a0 = local_c0;
    FUN_01087284(&local_190,&local_3a0);
    FUN_0108da5c(&local_3a0,&local_190);
    FUN_0108d984(&local_190);
    iVar3 = 6;
    if ((iVar6 == 0x30) &&
       (iVar3 = 0,
       (((ulong *)*plVar8 != local_3a0 || plVar8[1] != CONCAT44(uStack_394,local_398)) ||
       (plVar8[2] != local_390 || plVar8[3] != lStack_388)) ||
       (plVar8[4] != local_380 || plVar8[5] != lStack_378))) {
      iVar3 = 6;
    }
    local_2f0[0x29] = 0;
    local_2f0[0x28] = 0;
    local_2f0[0x2b] = 0;
    local_2f0[0x2a] = 0;
    local_2f0[0x25] = 0;
    local_2f0[0x24] = 0;
    local_2f0[0x27] = 0;
    local_2f0[0x26] = 0;
    local_2f0[0x21] = 0;
    local_2f0[0x20] = 0;
    local_2f0[0x23] = 0;
    local_2f0[0x22] = 0;
    local_2f0[0x1d] = 0;
    local_2f0[0x1c] = 0;
    local_2f0[0x1f] = 0;
    local_2f0[0x1e] = 0;
    local_2f0[0x19] = 0;
    local_2f0[0x18] = 0;
    local_2f0[0x1b] = 0;
    local_2f0[0x1a] = 0;
    local_2f0[0x15] = 0;
    local_2f0[0x14] = 0;
    local_2f0[0x17] = 0;
    local_2f0[0x16] = 0;
    local_2f0[0x11] = 0;
    local_2f0[0x10] = 0;
    local_2f0[0x13] = 0;
    local_2f0[0x12] = 0;
    local_2f0[0xd] = 0;
    local_2f0[0xc] = 0;
    local_2f0[0xf] = 0;
    local_2f0[0xe] = 0;
    FUN_0108d984(&local_360);
    break;
  case 4:
    plVar8 = *(long **)param_1[1];
    iVar6 = *(int *)((undefined8 *)param_1[1] + 1);
    puVar9 = *(ulong **)param_1[2];
    uVar1 = *(undefined4 *)((undefined8 *)param_1[2] + 1);
    puVar10 = *(ulong **)param_1[3];
    uVar2 = *(undefined4 *)((undefined8 *)param_1[3] + 1);
    FUN_0108dba4(&local_360);
    local_2f0[0x29] = 0;
    local_2f0[0x28] = 0;
    local_2f0[0x2b] = 0;
    local_2f0[0x2a] = 0;
    local_2f0[0x25] = 0;
    local_2f0[0x24] = 0;
    local_2f0[0x27] = 0;
    local_2f0[0x26] = 0;
    local_2f0[0x21] = 0;
    local_2f0[0x20] = 0;
    local_2f0[0x23] = 0;
    local_2f0[0x22] = 0;
    local_2f0[0x1d] = 0;
    local_2f0[0x1c] = 0;
    local_2f0[0x1f] = 0;
    local_2f0[0x1e] = 0;
    local_2f0[0x19] = 0;
    local_2f0[0x18] = 0;
    local_2f0[0x1b] = 0;
    local_2f0[0x1a] = 0;
    local_2f0[0x15] = 0;
    local_2f0[0x14] = 0;
    local_2f0[0x17] = 0;
    local_2f0[0x16] = 0;
    local_2f0[0x11] = 0;
    local_2f0[0x10] = 0;
    local_2f0[0x13] = 0;
    local_2f0[0x12] = 0;
    local_2f0[0xd] = 0;
    local_2f0[0xc] = 0;
    local_2f0[0xf] = 0;
    local_2f0[0xe] = 0;
    local_190 = puVar10;
    local_188 = uVar2;
    FUN_0108062c(&local_360,&local_190);
    local_190 = puVar9;
    local_188 = uVar1;
    FUN_01087284(&local_360,&local_190);
    FUN_0108dde0(local_c0,&local_360);
    uVar11 = FUN_0108dc58(&local_360);
    local_188 = 0x80;
    local_190 = local_2f0 + 0xc;
    FUN_01087284(uVar11,&local_190);
    FUN_0108dba4(&local_190);
    local_3a0 = local_2f0 + 0x1c;
    local_398 = 0x80;
    FUN_01087284(&local_190,&local_3a0);
    local_398 = 0x40;
    local_3a0 = local_c0;
    FUN_01087284(&local_190,&local_3a0);
    FUN_0108dde0(&local_3a0,&local_190);
    FUN_0108dd08(&local_190);
    iVar3 = 6;
    if ((iVar6 == 0x40) &&
       (iVar3 = 0,
       (((ulong *)*plVar8 != local_3a0 || plVar8[1] != CONCAT44(uStack_394,local_398)) ||
       (plVar8[2] != local_390 || plVar8[3] != lStack_388)) ||
       ((plVar8[4] != local_380 || plVar8[5] != lStack_378) ||
       (plVar8[6] != local_370 || plVar8[7] != lStack_368)))) {
      iVar3 = 6;
    }
    local_2f0[0x29] = 0;
    local_2f0[0x28] = 0;
    local_2f0[0x2b] = 0;
    local_2f0[0x2a] = 0;
    local_2f0[0x25] = 0;
    local_2f0[0x24] = 0;
    local_2f0[0x27] = 0;
    local_2f0[0x26] = 0;
    local_2f0[0x21] = 0;
    local_2f0[0x20] = 0;
    local_2f0[0x23] = 0;
    local_2f0[0x22] = 0;
    local_2f0[0x1d] = 0;
    local_2f0[0x1c] = 0;
    local_2f0[0x1f] = 0;
    local_2f0[0x1e] = 0;
    local_2f0[0x19] = 0;
    local_2f0[0x18] = 0;
    local_2f0[0x1b] = 0;
    local_2f0[0x1a] = 0;
    local_2f0[0x15] = 0;
    local_2f0[0x14] = 0;
    local_2f0[0x17] = 0;
    local_2f0[0x16] = 0;
    local_2f0[0x11] = 0;
    local_2f0[0x10] = 0;
    local_2f0[0x13] = 0;
    local_2f0[0x12] = 0;
    local_2f0[0xd] = 0;
    local_2f0[0xc] = 0;
    local_2f0[0xf] = 0;
    local_2f0[0xe] = 0;
    FUN_0108dd08(&local_360);
    break;
  case 5:
    puVar9 = *(ulong **)param_1[1];
    uVar12 = ((undefined8 *)param_1[3])[1];
    uVar11 = *(undefined8 *)param_1[3];
    uVar1 = *(undefined4 *)((undefined8 *)param_1[1] + 1);
    puVar10 = *(ulong **)param_1[2];
    uVar2 = *(undefined4 *)((undefined8 *)param_1[2] + 1);
    FUN_011ea834(&local_360);
                    /* try { // try from 010955e0 to 010955eb has its CatchHandler @ 01095b58 */
    local_c0[8] = uVar11;
    uStack_78 = uVar12;
    iVar3 = FUN_01095d54(&local_360,local_c0 + 8);
    if (iVar3 == 0) {
      FUN_0108d52c(&local_190);
      local_3a0 = puVar10;
      local_398 = uVar2;
      FUN_01084f04(&local_190,&local_3a0);
      FUN_0108d694(local_c0,&local_190);
      iVar3 = 5;
      if (((int)local_360 != 0) && (local_350 != 0)) {
        local_70 = local_c0;
        uStack_68 = CONCAT44(uStack_68._4_4_,0x20);
                    /* try { // try from 01095648 to 0109565f has its CatchHandler @ 01095abc */
        local_3a0 = puVar9;
        local_398 = uVar1;
        iVar4 = FUN_011ecf78(&local_3a0,&local_70,&local_360,6);
        iVar6 = 6;
        if (iVar4 != 1) {
          iVar6 = 1;
        }
        iVar3 = 0;
        if (iVar4 != 0) {
          iVar3 = iVar6;
        }
      }
      local_c0[1] = 0;
      local_c0[0] = 0;
      local_c0[3] = 0;
      local_c0[2] = 0;
      FUN_0108d610(&local_190);
    }
    ppuVar5 = &local_360;
    goto LAB_01095838;
  case 6:
    puVar9 = *(ulong **)param_1[1];
    uVar12 = ((undefined8 *)param_1[3])[1];
    uVar11 = *(undefined8 *)param_1[3];
    uVar1 = *(undefined4 *)((undefined8 *)param_1[1] + 1);
    puVar10 = *(ulong **)param_1[2];
    uVar2 = *(undefined4 *)((undefined8 *)param_1[2] + 1);
    FUN_011ea834(&local_190);
                    /* try { // try from 010956b8 to 010956c3 has its CatchHandler @ 01095b4c */
    local_c0[8] = uVar11;
    uStack_78 = uVar12;
    iVar3 = FUN_01095d54(&local_190,local_c0 + 8);
    if (iVar3 == 0) {
      FUN_0108d820(&local_360);
      local_3a0 = puVar10;
      local_398 = uVar2;
      FUN_01087284(&local_360,&local_3a0);
      FUN_0108da5c(local_c0,&local_360);
      iVar3 = 5;
      if (((int)local_190 != 0) && (local_180 != 0)) {
        local_70 = local_c0;
        uStack_68 = CONCAT44(uStack_68._4_4_,0x30);
                    /* try { // try from 01095720 to 01095733 has its CatchHandler @ 01095aa0 */
        local_3a0 = puVar9;
        local_398 = uVar1;
        iVar4 = FUN_011ecf78(&local_3a0,&local_70,&local_190,7);
        iVar6 = 6;
        if (iVar4 != 1) {
          iVar6 = 1;
        }
        iVar3 = 0;
        if (iVar4 != 0) {
          iVar3 = iVar6;
        }
      }
      local_c0[1] = 0;
      local_c0[0] = 0;
      local_c0[3] = 0;
      local_c0[2] = 0;
      local_c0[5] = 0;
      local_c0[4] = 0;
      FUN_0108d984(&local_360);
    }
    goto LAB_01095834;
  case 7:
    puVar9 = *(ulong **)param_1[1];
    uVar12 = ((undefined8 *)param_1[3])[1];
    uVar11 = *(undefined8 *)param_1[3];
    uVar1 = *(undefined4 *)((undefined8 *)param_1[1] + 1);
    puVar10 = *(ulong **)param_1[2];
    uVar2 = *(undefined4 *)((undefined8 *)param_1[2] + 1);
    FUN_011ea834(&local_190);
                    /* try { // try from 01095790 to 0109579b has its CatchHandler @ 01095b48 */
    local_c0[8] = uVar11;
    uStack_78 = uVar12;
    iVar3 = FUN_01095d54(&local_190,local_c0 + 8);
    if (iVar3 == 0) {
      FUN_0108dba4(&local_360);
      local_3a0 = puVar10;
      local_398 = uVar2;
      FUN_01087284(&local_360,&local_3a0);
      FUN_0108dde0(local_c0,&local_360);
      iVar3 = 5;
      if (((int)local_190 != 0) && (local_180 != 0)) {
        local_70 = local_c0;
        uStack_68 = CONCAT44(uStack_68._4_4_,0x40);
                    /* try { // try from 010957f8 to 0109580b has its CatchHandler @ 01095a84 */
        local_3a0 = puVar9;
        local_398 = uVar1;
        iVar4 = FUN_011ecf78(&local_3a0,&local_70,&local_190,8);
        iVar6 = 6;
        if (iVar4 != 1) {
          iVar6 = 1;
        }
        iVar3 = 0;
        if (iVar4 != 0) {
          iVar3 = iVar6;
        }
      }
      local_c0[1] = 0;
      local_c0[0] = 0;
      local_c0[3] = 0;
      local_c0[2] = 0;
      local_c0[5] = 0;
      local_c0[4] = 0;
      local_c0[7] = 0;
      local_c0[6] = 0;
      FUN_0108dd08(&local_360);
    }
LAB_01095834:
    ppuVar5 = &local_190;
LAB_01095838:
    FUN_011eaa98(ppuVar5);
    break;
  case 8:
    uVar11 = *(undefined8 *)param_1[1];
    uVar12 = ((undefined8 *)param_1[3])[1];
    puVar10 = *(ulong **)param_1[3];
    uVar1 = *(undefined4 *)((undefined8 *)param_1[1] + 1);
    puVar9 = *(ulong **)param_1[2];
    uVar2 = *(undefined4 *)((undefined8 *)param_1[2] + 1);
    FUN_00da1410(&local_360);
                    /* try { // try from 01095870 to 0109587f has its CatchHandler @ 01095b34 */
    local_70 = puVar10;
    uStack_68 = uVar12;
    iVar3 = FUN_01096088(&local_360,&local_70,0xd);
    if (iVar3 == 0) {
      uStack_78 = CONCAT44(uStack_78._4_4_,uVar1);
      local_c0[8] = uVar11;
      FUN_0108d52c(&local_190);
      local_3a0 = puVar9;
      local_398 = uVar2;
      FUN_01084f04(&local_190,&local_3a0);
      FUN_0108d694(local_c0,&local_190);
      local_398 = 0x20;
                    /* try { // try from 010958c8 to 010958d7 has its CatchHandler @ 01095b0c */
      local_3a0 = local_c0;
      iVar3 = FUN_01096344(local_c0 + 8,&local_3a0,&local_360);
      local_c0[1] = 0;
      local_c0[0] = 0;
      local_c0[3] = 0;
      local_c0[2] = 0;
      FUN_0108d610(&local_190);
    }
    ppuVar5 = &local_360;
    goto LAB_01095a5c;
  case 9:
    uVar11 = *(undefined8 *)param_1[1];
    uVar12 = ((undefined8 *)param_1[3])[1];
    puVar10 = *(ulong **)param_1[3];
    uVar1 = *(undefined4 *)((undefined8 *)param_1[1] + 1);
    puVar9 = *(ulong **)param_1[2];
    uVar2 = *(undefined4 *)((undefined8 *)param_1[2] + 1);
    FUN_00da1410(&local_190);
                    /* try { // try from 01095924 to 01095933 has its CatchHandler @ 01095b28 */
    local_70 = puVar10;
    uStack_68 = uVar12;
    iVar3 = FUN_01096088(&local_190,&local_70,0xe);
    if (iVar3 == 0) {
      uStack_78 = CONCAT44(uStack_78._4_4_,uVar1);
      local_c0[8] = uVar11;
      FUN_0108d820(&local_360);
      local_3a0 = puVar9;
      local_398 = uVar2;
      FUN_01087284(&local_360,&local_3a0);
      FUN_0108da5c(local_c0,&local_360);
      local_398 = 0x30;
                    /* try { // try from 0109597c to 0109598b has its CatchHandler @ 01095af0 */
      local_3a0 = local_c0;
      iVar3 = FUN_01096344(local_c0 + 8,&local_3a0,&local_190);
      local_c0[3] = 0;
      local_c0[2] = 0;
      local_c0[5] = 0;
      local_c0[4] = 0;
      local_c0[1] = 0;
      local_c0[0] = 0;
      FUN_0108d984(&local_360);
    }
    goto LAB_01095a58;
  case 10:
    uVar11 = *(undefined8 *)param_1[1];
    uVar12 = ((undefined8 *)param_1[3])[1];
    puVar10 = *(ulong **)param_1[3];
    uVar1 = *(undefined4 *)((undefined8 *)param_1[1] + 1);
    puVar9 = *(ulong **)param_1[2];
    uVar2 = *(undefined4 *)((undefined8 *)param_1[2] + 1);
    FUN_00da1410(&local_190);
                    /* try { // try from 010959d8 to 010959e7 has its CatchHandler @ 01095b24 */
    local_70 = puVar10;
    uStack_68 = uVar12;
    iVar3 = FUN_01096088(&local_190,&local_70,0xf);
    if (iVar3 == 0) {
      uStack_78 = CONCAT44(uStack_78._4_4_,uVar1);
      local_c0[8] = uVar11;
      FUN_0108dba4(&local_360);
      local_3a0 = puVar9;
      local_398 = uVar2;
      FUN_01087284(&local_360,&local_3a0);
      FUN_0108dde0(local_c0,&local_360);
      local_398 = 0x40;
                    /* try { // try from 01095a30 to 01095a3f has its CatchHandler @ 01095ad4 */
      local_3a0 = local_c0;
      iVar3 = FUN_01096344(local_c0 + 8,&local_3a0,&local_190);
      local_c0[5] = 0;
      local_c0[4] = 0;
      local_c0[7] = 0;
      local_c0[6] = 0;
      local_c0[1] = 0;
      local_c0[0] = 0;
      local_c0[3] = 0;
      local_c0[2] = 0;
      FUN_0108dd08(&local_360);
    }
LAB_01095a58:
    ppuVar5 = &local_190;
LAB_01095a5c:
    FUN_00d8f63c(ppuVar5);
    break;
  default:
    iVar3 = 4;
  }
  return iVar3;
}

