// rea decompile_all
// name: FUN_00d088c8
// address: 0xd088c8
// body: available
// range: 0xd088c8-0xd0905f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d088c8(long *param_1,long param_2)

{
  undefined8 *puVar1;
  int iVar2;
  undefined4 uVar3;
  long *plVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long *plVar8;
  long *plVar9;
  long lVar10;
  long *plVar11;
  long *plVar12;
  ulong uVar13;
  undefined1 auVar14 [12];
  long *local_150;
  undefined4 local_148;
  long *local_e0;
  long lStack_d8;
  long lStack_d0;
  long lStack_c8;
  long *local_b8;
  undefined4 local_b0;
  undefined4 *local_a8;
  undefined4 local_a0;
  undefined4 *local_98;
  undefined4 local_90;
  undefined4 *local_88;
  undefined4 local_80;
  undefined4 *local_78;
  undefined4 local_70;
  
  *param_1 = param_2;
  FUN_0121c350(param_1 + 1,*(undefined8 *)(param_2 + 8),0,0x7fffffff);
  local_148 = 4;
  local_150 = (long *)&DAT_002ca4da;
                    /* try { // try from 00d0891c to 00d0892f has its CatchHandler @ 00d09078 */
  FUN_0107199c(param_1 + 1,&local_150,param_1);
  lVar10 = *(long *)*param_1;
  plVar4 = param_1 + 3;
  *plVar4 = *(long *)(lVar10 + 0x560);
  param_1[4] = lVar10 + 0x560;
  param_1[5] = *(long *)(lVar10 + 0x570);
  lVar7 = *(long *)(lVar10 + 0x578);
  param_1[6] = lVar7;
  lVar6 = lVar10;
  if (lVar7 != 0) {
    FUN_013a0a00(1,lVar7 + 8);
    lVar6 = *(long *)*param_1;
  }
  param_1[7] = 0;
  *(long **)(lVar10 + 0x560) = plVar4;
  *(long **)(param_1[3] + 8) = plVar4;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined2 *)((long)param_1 + 0x44) = *(undefined2 *)(lVar6 + 0x4d9);
                    /* try { // try from 00d08998 to 00d0899f has its CatchHandler @ 00d09070 */
  FUN_0132b014(param_1 + 9);
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0xe] = 0;
                    /* try { // try from 00d089b8 to 00d089bf has its CatchHandler @ 00d09068 */
  plVar4 = (long *)FUN_00d2d5f4(**(undefined8 **)*param_1);
  lVar6 = *plVar4;
  param_1[0x11] = lVar6;
  lVar10 = plVar4[1];
  param_1[0x12] = lVar10;
  lVar7 = 0;
  if (lVar10 != 0) {
    FUN_013a0a00(1,lVar10 + 8);
    lVar6 = param_1[0x11];
    lVar7 = param_1[0x12];
  }
  param_1[0x16] = 0;
  param_1[0x15] = 0;
  param_1[0x13] = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  param_1[0x18] = 0;
  param_1[0x17] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = lVar6;
  param_1[0x1b] = lVar7;
  if (lVar7 != 0) {
    FUN_013a0a00(1,lVar7 + 8);
  }
  uVar3 = *(undefined4 *)(*(long *)*param_1 + 0x4dc);
  iVar2 = *(int *)(*(long *)*param_1 + 0x4e0);
  *(undefined4 *)((long)param_1 + 0x1dc) = 0;
  param_1[0x1f] = 0;
  param_1[0x1e] = 0;
  iVar2 = iVar2 * 0x14;
  *(undefined4 *)(param_1 + 0x1c) = uVar3;
  plVar11 = param_1 + 0x24;
  param_1[0x25] = 0;
  *plVar11 = 0;
  plVar8 = param_1 + 0x28;
  param_1[0x29] = 0;
  *plVar8 = 0;
  plVar9 = param_1 + 0x2c;
  param_1[0x2d] = 0;
  *plVar9 = 0;
  *(undefined1 *)((long)param_1 + 0xe4) = 0;
  plVar12 = param_1 + 0x30;
  param_1[0x31] = 0;
  *plVar12 = 0;
  param_1[0x35] = 0;
  param_1[0x34] = 0;
  *(int *)(param_1 + 0x1d) = iVar2;
  *(int *)((long)param_1 + 0xec) = iVar2;
  *(undefined4 *)(param_1 + 0x3a) = 0;
  param_1[0x37] = 0;
  param_1[0x36] = 0;
  param_1[0x39] = 0;
  param_1[0x38] = 0;
  param_1[0x33] = 0;
  param_1[0x32] = 0;
  param_1[0x2f] = 0;
  param_1[0x2e] = 0;
  param_1[0x2b] = 0;
  param_1[0x2a] = 0;
  param_1[0x27] = 0;
  param_1[0x26] = 0;
  param_1[0x21] = 0;
  param_1[0x20] = 0;
  param_1[0x23] = 0;
  param_1[0x22] = 0;
  *(undefined8 *)*(undefined1 (*) [12])((long)param_1 + 0x1d4) = 0;
  *(undefined2 *)(param_1 + 0x3c) = 0;
  *(undefined1 *)((long)param_1 + 0x1e2) = 0;
  memset((void *)((long)param_1 + 0x1e4),0,0x20c);
                    /* try { // try from 00d08abc to 00d08ac3 has its CatchHandler @ 00d09060 */
  uVar3 = FUN_012372a8();
  *(undefined4 *)(param_1 + 0x8e) = uVar3;
  param_1[0x8f] = (long)param_1 + 0x484;
  param_1[0x90] = 0;
  *(undefined1 *)(param_1 + 0x93) = 0;
  param_1[0x92] = 0x200000002;
  param_1[0x91] = 0x200000002;
  param_1[0x7f] = 0;
  param_1[0x7e] = 0;
  param_1[0x81] = 0;
  param_1[0x80] = 0;
  param_1[0x83] = 0;
  param_1[0x82] = 0;
  *(undefined8 *)((long)param_1 + 0x4c4) = 0;
  *(undefined8 *)((long)param_1 + 0x4bc) = 0;
  param_1[0x85] = 0;
  param_1[0x84] = 0;
  param_1[0x87] = 0;
  param_1[0x86] = 0;
  param_1[0x89] = 0;
  param_1[0x88] = 0;
  param_1[0x8b] = 0;
  param_1[0x8a] = 0;
  param_1[0x8d] = 0;
  param_1[0x8c] = 0;
  *(undefined4 *)(param_1 + 0xd4) = 0;
  param_1[0xd5] = 0;
  *(undefined4 *)(param_1 + 0xd6) = 0;
  param_1[0xd7] = 0;
  *(undefined4 *)(param_1 + 0xd8) = 0;
  *(undefined4 *)(param_1 + 0xd9) = 0;
  param_1[0xda] = 0;
  *(undefined4 *)(param_1 + 0xdb) = 0;
  param_1[0x97] = 0;
  param_1[0x96] = 0;
  param_1[0x95] = 0;
  param_1[0x94] = 0;
  param_1[0x9b] = 0;
  param_1[0x9a] = 0;
  param_1[0x9d] = 0;
  param_1[0x9c] = 0;
  param_1[0x9f] = 0;
  param_1[0x9e] = 0;
  param_1[0xa1] = 0;
  param_1[0xa0] = 0;
  param_1[0xa3] = 0;
  param_1[0xa2] = 0;
  param_1[0xa5] = 0;
  param_1[0xa4] = 0;
  param_1[0xa7] = 0;
  param_1[0xa6] = 0;
  param_1[0xa9] = 0;
  param_1[0xa8] = 0;
  param_1[0xab] = 0;
  param_1[0xaa] = 0;
  param_1[0xad] = 0;
  param_1[0xac] = 0;
  param_1[0xaf] = 0;
  param_1[0xae] = 0;
  param_1[0xb1] = 0;
  param_1[0xb0] = 0;
  param_1[0xb3] = 0;
  param_1[0xb2] = 0;
  param_1[0xb5] = 0;
  param_1[0xb4] = 0;
  param_1[0xb7] = 0;
  param_1[0xb6] = 0;
  param_1[0xb9] = 0;
  param_1[0xb8] = 0;
  param_1[0xbb] = 0;
  param_1[0xba] = 0;
  param_1[0xbd] = 0;
  param_1[0xbc] = 0;
  param_1[0xbf] = 0;
  param_1[0xbe] = 0;
  param_1[0xc1] = 0;
  param_1[0xc0] = 0;
  param_1[0xc3] = 0;
  param_1[0xc2] = 0;
  param_1[0xc5] = 0;
  param_1[0xc4] = 0;
  param_1[199] = 0;
  param_1[0xc6] = 0;
  param_1[0xc9] = 0;
  param_1[200] = 0;
  param_1[0xcb] = 0;
  param_1[0xca] = 0;
  param_1[0xcd] = 0;
  param_1[0xcc] = 0;
  param_1[0xcf] = 0;
  param_1[0xce] = 0;
  param_1[0xd1] = 0;
  param_1[0xd0] = 0;
  *(undefined8 *)((long)param_1 + 0x692) = 0;
  *(undefined8 *)((long)param_1 + 0x68a) = 0;
  param_1[0xf5] = 0;
  param_1[0xf4] = 0;
  param_1[0xf3] = 0;
  param_1[0xf2] = 0;
  param_1[0xf1] = 0;
  param_1[0xf0] = 0;
  param_1[0xef] = 0;
  param_1[0xee] = 0;
  param_1[0xed] = 0;
  param_1[0xec] = 0;
  param_1[0xeb] = 0;
  param_1[0xea] = 0;
  param_1[0xe9] = 0;
  param_1[0xe8] = 0;
  param_1[0xe7] = 0;
  param_1[0xe6] = 0;
  param_1[0xe5] = 0;
  param_1[0xe4] = 0;
  param_1[0xe3] = 0;
  param_1[0xe2] = 0;
  param_1[0xe1] = 0;
  param_1[0xe0] = 0;
  param_1[0xdf] = 0;
  param_1[0xde] = 0;
  param_1[0xdd] = 0;
  param_1[0xdc] = 0;
  param_1[0xf6] = 0;
  *(undefined4 *)(param_1 + 0xf7) = 0;
  param_1[0x156] = 0;
  *(undefined4 *)(param_1 + 0x157) = 0;
  param_1[0x158] = 0;
  memset((void *)((long)param_1 + 0x7bc),0,0x2f0);
  lVar6 = *(long *)*param_1;
  lStack_d8._0_4_ = 4;
  local_148 = 4;
  local_150 = (long *)&DAT_002b2029;
  local_e0 = param_1 + 0x34;
  FUN_0070e68c(&local_e0,&local_150);
  lStack_d8 = CONCAT44(lStack_d8._4_4_,0xc);
  local_150 = (long *)0x2c4015;
  local_148 = 0xc;
  local_e0 = (long *)((long)param_1 + 0x1a4);
  FUN_0070e68c(&local_e0,&local_150);
  *(undefined4 *)(param_1 + 0x36) = 0x20202020;
                    /* try { // try from 00d08c6c to 00d08c7b has its CatchHandler @ 00d09084 */
  plVar4 = (long *)FUN_00c5c000();
  auVar14 = (**(code **)(*plVar4 + 0x10))();
  *(undefined1 (*) [12])((long)param_1 + 0x1d4) = auVar14;
  *(undefined2 *)(param_1 + 0x3c) = 0;
  *(undefined1 *)((long)param_1 + 0x1e2) = 0;
  *(undefined4 *)((long)param_1 + 0x1ec) = 2;
  *(undefined8 *)((long)param_1 + 0x1e4) = 0x100000002;
  *(undefined4 *)((long)param_1 + 0x224) = 0;
  if (*(int *)(lVar6 + 0x4b0) != 0) {
    lVar7 = 0;
    uVar13 = 1;
    do {
      local_150 = (long *)((ulong)local_150 & 0xffffffff00000000);
      puVar1 = (undefined8 *)(*(long *)(lVar6 + 0x4a8) + lVar7);
      if (*(char *)((long)puVar1 + 0x11) != '\0') {
        local_70 = *(undefined4 *)(puVar1 + 1);
        local_78 = &DAT_002bc31a;
        if ((undefined4 *)*puVar1 != (undefined4 *)0x0) {
          local_78 = (undefined4 *)*puVar1;
        }
                    /* try { // try from 00d08ce8 to 00d08cf3 has its CatchHandler @ 00d09094 */
        uVar5 = FUN_011821cc(&local_150,&local_78);
        if (((uVar5 & 1) != 0) && ((int)local_150 - 1U < 3)) {
          iVar2 = *(int *)((long)param_1 + 0x224);
          *(int *)((long)param_1 + 0x224) = iVar2 + 1;
          *(int *)((long)param_1 + (long)iVar2 * 4 + 0x228) = (int)local_150;
        }
      }
      if (uVar13 == *(uint *)(lVar6 + 0x4b0)) break;
      lVar7 = lVar7 + 0x18;
      uVar13 = uVar13 + 1;
    } while (*(int *)((long)param_1 + 0x224) != 0xf);
  }
  *(undefined4 *)((long)param_1 + 0x264) = 0;
  if (*(int *)(lVar6 + 0x4c0) != 0) {
    lVar7 = 0;
    uVar13 = 1;
    do {
      local_150 = (long *)((ulong)local_150 & 0xffffffff00000000);
      puVar1 = (undefined8 *)(*(long *)(lVar6 + 0x4b8) + lVar7);
      if (*(char *)((long)puVar1 + 0x11) != '\0') {
        local_80 = *(undefined4 *)(puVar1 + 1);
        local_88 = &DAT_002bc31a;
        if ((undefined4 *)*puVar1 != (undefined4 *)0x0) {
          local_88 = (undefined4 *)*puVar1;
        }
                    /* try { // try from 00d08d7c to 00d08d87 has its CatchHandler @ 00d09090 */
        uVar5 = FUN_01182400(&local_150,&local_88);
        if (((uVar5 & 1) != 0) && (((int)local_150 == 1 || ((int)local_150 == 2)))) {
          iVar2 = *(int *)((long)param_1 + 0x264);
          *(int *)((long)param_1 + 0x264) = iVar2 + 1;
          *(int *)((long)param_1 + (long)iVar2 * 4 + 0x268) = (int)local_150;
        }
      }
      if (uVar13 == *(uint *)(lVar6 + 0x4c0)) break;
      lVar7 = lVar7 + 0x18;
      uVar13 = uVar13 + 1;
    } while (*(int *)((long)param_1 + 0x264) != 0xf);
  }
  *(undefined4 *)((long)param_1 + 0x2a4) = 0;
  if (((long *)*param_1)[1] == *(long *)*param_1 + 0x5a8) {
    if (*(char *)(lVar6 + 0x4d8) != '\0') {
      *(undefined8 *)((long)param_1 + 0x2a4) = 0x600000001;
    }
    if (*(int *)(lVar6 + 0x4a0) != 0) {
      lVar7 = 0;
      uVar13 = 1;
      do {
        local_150 = (long *)((ulong)local_150 & 0xffffffff00000000);
        puVar1 = (undefined8 *)(*(long *)(lVar6 + 0x498) + lVar7);
        if (*(char *)((long)puVar1 + 0x11) != '\0') {
          local_90 = *(undefined4 *)(puVar1 + 1);
          local_98 = &DAT_002bc31a;
          if ((undefined4 *)*puVar1 != (undefined4 *)0x0) {
            local_98 = (undefined4 *)*puVar1;
          }
                    /* try { // try from 00d09008 to 00d09013 has its CatchHandler @ 00d09088 */
          uVar5 = FUN_00da3fb4(&local_150,&local_98);
          if (((uVar5 & 1) != 0) && ((int)local_150 - 1U < 5)) {
            iVar2 = *(int *)((long)param_1 + 0x2a4);
            *(int *)((long)param_1 + 0x2a4) = iVar2 + 1;
            *(int *)((long)param_1 + (long)iVar2 * 4 + 0x2a8) = (int)local_150;
          }
        }
        if (uVar13 == *(uint *)(lVar6 + 0x4a0)) break;
        lVar7 = lVar7 + 0x18;
        uVar13 = uVar13 + 1;
      } while (*(int *)((long)param_1 + 0x2a4) != 0xf);
    }
  }
  else {
    *(undefined8 *)((long)param_1 + 0x2a4) = 0x700000001;
  }
  *(undefined4 *)((long)param_1 + 0x2e4) = 0;
  if (*(int *)(lVar6 + 0x4d0) != 0) {
    lVar7 = 0;
    uVar13 = 1;
    do {
      local_150 = (long *)((ulong)local_150 & 0xffffffff00000000);
      puVar1 = (undefined8 *)(*(long *)(lVar6 + 0x4c8) + lVar7);
      if (*(char *)((long)puVar1 + 0x11) != '\0') {
        local_a0 = *(undefined4 *)(puVar1 + 1);
        local_a8 = &DAT_002bc31a;
        if ((undefined4 *)*puVar1 != (undefined4 *)0x0) {
          local_a8 = (undefined4 *)*puVar1;
        }
                    /* try { // try from 00d08e38 to 00d08e43 has its CatchHandler @ 00d0908c */
        uVar5 = FUN_00da44cc(&local_150,&local_a8);
        if (((uVar5 & 1) != 0) && (((int)local_150 == 1 || ((int)local_150 == 2)))) {
          iVar2 = *(int *)((long)param_1 + 0x2e4);
          *(int *)((long)param_1 + 0x2e4) = iVar2 + 1;
          *(int *)((long)param_1 + (long)iVar2 * 4 + 0x2e8) = (int)local_150;
        }
      }
      if (uVar13 == *(uint *)(lVar6 + 0x4d0)) break;
      lVar7 = lVar7 + 0x18;
      uVar13 = uVar13 + 1;
    } while (*(int *)((long)param_1 + 0x2e4) != 0xf);
  }
  local_b0 = 0x20;
                    /* try { // try from 00d08ea0 to 00d08f97 has its CatchHandler @ 00d09080 */
  local_b8 = plVar11;
  FUN_0120228c(&local_b8);
  FUN_0108d52c(&local_150);
  lStack_d8 = CONCAT44(lStack_d8._4_4_,0x20);
  local_e0 = plVar11;
  FUN_01084f04(&local_150,&local_e0);
  FUN_0108d694(&local_e0,&local_150);
  lVar10 = lStack_c8;
  lVar7 = lStack_d0;
  lVar6 = lStack_d8;
  plVar4 = local_e0;
  lStack_d8 = 0;
  local_e0 = (long *)0x0;
  lStack_c8 = 0;
  lStack_d0 = 0;
  param_1[0x29] = lVar6;
  *plVar8 = (long)plVar4;
  param_1[0x2b] = lVar10;
  param_1[0x2a] = lVar7;
  FUN_0108d610(&local_150);
  FUN_0108d52c(&local_150);
  lStack_d8 = CONCAT44(lStack_d8._4_4_,0x20);
  local_e0 = plVar8;
  FUN_01084f04(&local_150,&local_e0);
  FUN_0108d694(&local_e0,&local_150);
  param_1[0x2d] = lStack_d8;
  *plVar9 = (long)local_e0;
  param_1[0x2f] = lStack_c8;
  param_1[0x2e] = lStack_d0;
  lStack_d8 = 0;
  local_e0 = (long *)0x0;
  lStack_c8 = 0;
  lStack_d0 = 0;
  FUN_0108d610(&local_150);
  FUN_0108d52c(&local_150);
  lStack_d8 = CONCAT44(lStack_d8._4_4_,0x20);
  local_e0 = plVar9;
  FUN_01084f04(&local_150,&local_e0);
  FUN_0108d694(&local_e0,&local_150);
  param_1[0x31] = lStack_d8;
  *plVar12 = (long)local_e0;
  param_1[0x33] = lStack_c8;
  param_1[0x32] = lStack_d0;
  lStack_d8 = 0;
  local_e0 = (long *)0x0;
  lStack_c8 = 0;
  lStack_d0 = 0;
  FUN_0108d610(&local_150);
  lStack_d8 = CONCAT44(lStack_d8._4_4_,0x20);
  local_148 = 0x20;
  local_150 = plVar12;
  local_e0 = (long *)((long)param_1 + 0x1b4);
  FUN_0070e68c(&local_e0,&local_150);
  FUN_00d0920c(param_1);
  return;
}

