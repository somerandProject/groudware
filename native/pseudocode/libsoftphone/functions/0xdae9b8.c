// rea decompile_all
// name: FUN_00dae9b8
// address: 0xdae9b8
// body: available
// range: 0xdae9b8-0xdaf1e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00dae9b8(long param_1,long *param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  ulong uVar6;
  int iVar7;
  long lVar8;
  int iVar9;
  long lVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined1 *local_a8;
  undefined8 uStack_a0;
  ulong local_98;
  uint6 uStack_90;
  undefined2 uStack_8a;
  undefined4 uStack_88;
  undefined2 uStack_84;
  undefined1 *local_80;
  undefined8 uStack_78;
  undefined4 *local_70;
  undefined4 *local_68;
  
  if (*(int *)(param_1 + 0x98) != 0) {
    puVar1 = (undefined1 *)((long)&uStack_a0 + 4);
    lVar10 = 0;
    uVar11 = 0;
    puVar2 = (undefined1 *)((long)&uStack_78 + 4);
    iVar9 = 0xffff;
    do {
      lVar13 = *(long *)(param_1 + 0x90);
      lVar12 = lVar13 + lVar10;
      FUN_00d47ddc(&local_68);
      puVar3 = local_68;
      *local_68 = *(undefined4 *)(param_1 + 0x80);
                    /* try { // try from 00daea54 to 00daeaaf has its CatchHandler @ 00daf23c */
      FUN_0121cbc8(local_68 + 8,lVar12 + 0x60,0,0x7fffffff);
      uVar15 = *(undefined8 *)(lVar12 + 0x78);
      uVar14 = *(undefined8 *)(lVar12 + 0x70);
      *(undefined8 *)((long)puVar3 + 0x3e) = *(undefined8 *)(lVar12 + 0x7e);
      *(undefined8 *)(puVar3 + 0xe) = uVar15;
      *(undefined8 *)(puVar3 + 0xc) = uVar14;
      FUN_0121cbc8(puVar3 + 0x12,lVar12 + 0x88,0,0x7fffffff);
      local_68[1] = 2;
      uVar5 = FUN_010fd030(local_68,iVar9);
      local_68[3] = uVar5;
      local_68[1] = 0;
      uVar5 = FUN_010fd030(local_68,iVar9);
      local_68[2] = uVar5;
                    /* try { // try from 00daeab8 to 00daeac3 has its CatchHandler @ 00daf224 */
      FUN_010fa7a4(&local_a8,local_68);
      FUN_0121cd54(local_68 + 4,&local_a8,0,0x7fffffff);
      FUN_0121c4d4(&local_a8);
      iVar7 = (int)param_2[1];
      if (iVar7 == *(int *)((long)param_2 + 0xc)) {
                    /* try { // try from 00daeaf0 to 00daeb27 has its CatchHandler @ 00daf23c */
        FUN_00d663dc(param_2,iVar7,0,&local_68,1);
        lVar8 = *(long *)(param_1 + 0x88);
      }
      else {
        *(undefined4 **)(*param_2 + (long)iVar7 * 8) = local_68;
        if (local_68 != (undefined4 *)0x0) {
          FUN_010fa9b8();
          iVar7 = (int)param_2[1];
        }
        *(int *)(param_2 + 1) = iVar7 + 1;
        lVar8 = *(long *)(param_1 + 0x88);
      }
      if (lVar8 != 0) {
        lVar8 = lVar13 + lVar10;
                    /* try { // try from 00daec30 to 00daec37 has its CatchHandler @ 00daf1f8 */
        if (((((((*(int *)(lVar8 + 0xd8) != 0 || *(int *)(lVar8 + 0xe0) != 0) ||
                (*(short *)(lVar8 + 0xe4) != 0)) || (*(short *)(lVar13 + lVar10 + 0xe6) != 0)) ||
              ((*(short *)(lVar13 + lVar10 + 0xe8) != 0 || (*(short *)(lVar13 + lVar10 + 0xea) != 0)
               ))) || ((*(short *)(lVar13 + lVar10 + 0xec) != 0 ||
                       ((*(short *)(lVar13 + lVar10 + 0xee) != 0 ||
                        (*(short *)(lVar13 + lVar10 + 0xf0) != 0)))))) ||
            (*(short *)(lVar13 + lVar10 + 0xf2) != 0)) &&
           ((uVar6 = FUN_009fa6cc(lVar8 + 0xd0,lVar8 + 8), (uVar6 & 1) == 0 &&
            (uVar6 = FUN_00daf250(lVar12), (uVar6 & 1) == 0 && *(int *)(param_1 + 0x84) != 2)))) {
                    /* try { // try from 00daec4c to 00daec53 has its CatchHandler @ 00daf1f0 */
          FUN_00d47ddc(&local_70);
          puVar3 = local_70;
          lVar12 = lVar13 + lVar10;
          *local_70 = *(undefined4 *)(param_1 + 0x80);
                    /* try { // try from 00daec6c to 00daeccb has its CatchHandler @ 00daf228 */
          FUN_0121cbc8(local_70 + 8,lVar12 + 0xd0,0,0x7fffffff);
          uVar15 = *(undefined8 *)(lVar12 + 0xe8);
          uVar14 = *(undefined8 *)(lVar12 + 0xe0);
          *(undefined8 *)((long)puVar3 + 0x3e) = *(undefined8 *)(lVar12 + 0xee);
          *(undefined8 *)(puVar3 + 0xe) = uVar15;
          *(undefined8 *)(puVar3 + 0xc) = uVar14;
          FUN_0121cbc8(puVar3 + 0x12,lVar12 + 0xf8,0,0x7fffffff);
          local_70[1] = 2;
          uVar5 = FUN_010fd030(local_70,iVar9);
          local_70[3] = uVar5;
          local_70[1] = 1;
          uVar5 = FUN_010fd030(local_70,iVar9);
          puVar3 = local_70;
          local_70[2] = uVar5;
          uStack_a0 = 0;
          local_98 = local_98 & 0xffffffff00000000;
          lVar12 = *(long *)(param_1 + 0x88);
          uStack_84 = 0;
          uStack_8a = 0;
          uStack_88 = 0;
          uStack_90 = uStack_90 & 0xffff00000000;
          uStack_78 = 0;
          local_a8 = puVar1;
          local_80 = puVar2;
          if (lVar12 != 0) {
                    /* try { // try from 00daed0c to 00daed3f has its CatchHandler @ 00daf1f4 */
            FUN_0121cbc8(&local_a8,lVar12 + 8,0,0x7fffffff);
            local_98 = *(ulong *)(lVar12 + 0x18);
            uStack_88 = (undefined4)((ulong)*(undefined8 *)(lVar12 + 0x26) >> 0x10);
            uStack_84 = (undefined2)((ulong)*(undefined8 *)(lVar12 + 0x26) >> 0x30);
            uStack_90 = (uint6)*(undefined8 *)(lVar12 + 0x20);
            uStack_8a = (undefined2)((ulong)*(undefined8 *)(lVar12 + 0x20) >> 0x30);
            FUN_0121cbc8(&local_80,lVar12 + 0x30,0,0x7fffffff);
          }
          puVar4 = local_70;
          if (puVar3[0xc] == 0) {
            local_98 = local_98 & 0xffffffff00000000;
          }
          else {
            uStack_8a = 0;
            uStack_88 = 0;
            uStack_90 = uStack_90 & 0xffff00000000;
          }
          FUN_0121cd54(local_70 + 0x16,&local_a8,0,0x7fffffff);
          *(ulong *)(puVar4 + 0x1c) = CONCAT26(uStack_8a,uStack_90);
          *(ulong *)(puVar4 + 0x1a) = local_98;
          *(ulong *)((long)puVar4 + 0x76) = CONCAT26(uStack_84,CONCAT42(uStack_88,uStack_8a));
          FUN_0121cd54(puVar4 + 0x20,&local_80,0,0x7fffffff);
          FUN_0121c4d4(&local_80);
          FUN_0121c4d4(&local_a8);
          puVar3 = local_68;
          if (local_68 != (undefined4 *)0x0) {
                    /* try { // try from 00daedb8 to 00daedbf has its CatchHandler @ 00daf228 */
            FUN_010fa9b8(local_68);
          }
          lVar12 = *(long *)(local_70 + 0x32);
          *(undefined4 **)(local_70 + 0x32) = puVar3;
          if (lVar12 != 0) {
                    /* try { // try from 00daedd0 to 00daedd7 has its CatchHandler @ 00daf1e8 */
            FUN_010fa9c8(lVar12);
          }
                    /* try { // try from 00daeddc to 00daede3 has its CatchHandler @ 00daf1ec */
          FUN_010fa7a4(&local_a8,local_70);
          FUN_0121cd54(local_70 + 4,&local_a8,0,0x7fffffff);
          FUN_0121c4d4(&local_a8);
          puVar3 = local_70;
          lVar12 = *(long *)(local_70 + 0x32);
                    /* try { // try from 00daee14 to 00daee87 has its CatchHandler @ 00daf228 */
          FUN_0121cbc8(local_70 + 0x24,lVar12 + 0x20,0,0x7fffffff);
          uVar15 = *(undefined8 *)(lVar12 + 0x38);
          uVar14 = *(undefined8 *)(lVar12 + 0x30);
          *(undefined8 *)((long)puVar3 + 0xae) = *(undefined8 *)(lVar12 + 0x3e);
          *(undefined8 *)(puVar3 + 0x2a) = uVar15;
          *(undefined8 *)(puVar3 + 0x28) = uVar14;
          FUN_0121cbc8(puVar3 + 0x2e,lVar12 + 0x48,0,0x7fffffff);
          iVar7 = (int)param_2[1];
          if (iVar7 == *(int *)((long)param_2 + 0xc)) {
            FUN_00d663dc(param_2,iVar7,0,&local_70,1);
          }
          else {
            *(undefined4 **)(*param_2 + (long)iVar7 * 8) = local_70;
            if (local_70 != (undefined4 *)0x0) {
              FUN_010fa9b8();
              iVar7 = (int)param_2[1];
            }
            *(int *)(param_2 + 1) = iVar7 + 1;
          }
          if (local_70 != (undefined4 *)0x0) {
                    /* try { // try from 00daee9c to 00daee9f has its CatchHandler @ 00daf1e4 */
            FUN_010fa9c8();
          }
        }
        lVar12 = lVar13 + lVar10;
        if (((((*(int *)(lVar12 + 0x148) != 0 || *(int *)(lVar12 + 0x150) != 0) ||
              (*(short *)(lVar12 + 0x154) != 0)) || (*(short *)(lVar13 + lVar10 + 0x156) != 0)) ||
            (((*(short *)(lVar13 + lVar10 + 0x158) != 0 ||
              (*(short *)(lVar13 + lVar10 + 0x15a) != 0)) ||
             ((*(short *)(lVar13 + lVar10 + 0x15c) != 0 ||
              ((*(short *)(lVar13 + lVar10 + 0x15e) != 0 ||
               (*(short *)(lVar13 + lVar10 + 0x160) != 0)))))))) ||
           (*(short *)(lVar13 + lVar10 + 0x162) != 0)) {
                    /* try { // try from 00daef84 to 00daef8b has its CatchHandler @ 00daf208 */
          FUN_00d47ddc(&local_70);
          puVar3 = local_70;
          lVar12 = lVar13 + lVar10;
          *local_70 = *(undefined4 *)(param_1 + 0x80);
                    /* try { // try from 00daefa4 to 00daf007 has its CatchHandler @ 00daf22c */
          FUN_0121cbc8(local_70 + 8,lVar12 + 0x140,0,0x7fffffff);
          uVar15 = *(undefined8 *)(lVar12 + 0x158);
          uVar14 = *(undefined8 *)(lVar12 + 0x150);
          *(undefined8 *)((long)puVar3 + 0x3e) = *(undefined8 *)(lVar12 + 0x15e);
          *(undefined8 *)(puVar3 + 0xe) = uVar15;
          *(undefined8 *)(puVar3 + 0xc) = uVar14;
          FUN_0121cbc8(puVar3 + 0x12,lVar12 + 0x168,0,0x7fffffff);
          local_70[1] = 2;
          uVar5 = FUN_010fd030(local_70,iVar9);
          local_70[3] = uVar5;
          local_70[1] = 3;
          uVar5 = FUN_010fd030(local_70,iVar9);
          puVar3 = local_70;
          local_70[2] = uVar5;
          uStack_a0 = 0;
          local_98 = local_98 & 0xffffffff00000000;
          lVar12 = *(long *)(param_1 + 0x88);
          uStack_84 = 0;
          uStack_8a = 0;
          uStack_88 = 0;
          uStack_90 = uStack_90 & 0xffff00000000;
          uStack_78 = 0;
          local_a8 = puVar1;
          local_80 = puVar2;
          if (lVar12 != 0) {
                    /* try { // try from 00daf048 to 00daf07b has its CatchHandler @ 00daf20c */
            FUN_0121cbc8(&local_a8,lVar12 + 8,0,0x7fffffff);
            local_98 = *(ulong *)(lVar12 + 0x18);
            uStack_88 = (undefined4)((ulong)*(undefined8 *)(lVar12 + 0x26) >> 0x10);
            uStack_84 = (undefined2)((ulong)*(undefined8 *)(lVar12 + 0x26) >> 0x30);
            uStack_90 = (uint6)*(undefined8 *)(lVar12 + 0x20);
            uStack_8a = (undefined2)((ulong)*(undefined8 *)(lVar12 + 0x20) >> 0x30);
            FUN_0121cbc8(&local_80,lVar12 + 0x30,0,0x7fffffff);
          }
          puVar4 = local_70;
          if (puVar3[0xc] == 0) {
            local_98 = local_98 & 0xffffffff00000000;
          }
          else {
            uStack_8a = 0;
            uStack_88 = 0;
            uStack_90 = uStack_90 & 0xffff00000000;
          }
          FUN_0121cd54(local_70 + 0x16,&local_a8,0,0x7fffffff);
          *(ulong *)(puVar4 + 0x1c) = CONCAT26(uStack_8a,uStack_90);
          *(ulong *)(puVar4 + 0x1a) = local_98;
          *(ulong *)((long)puVar4 + 0x76) = CONCAT26(uStack_84,CONCAT42(uStack_88,uStack_8a));
          FUN_0121cd54(puVar4 + 0x20,&local_80,0,0x7fffffff);
          FUN_0121c4d4(&local_80);
          FUN_0121c4d4(&local_a8);
                    /* try { // try from 00daf0f0 to 00daf0f7 has its CatchHandler @ 00daf204 */
          FUN_010fa7a4(&local_a8,local_70);
          FUN_0121cd54(local_70 + 4,&local_a8,0,0x7fffffff);
          FUN_0121c4d4(&local_a8);
          puVar3 = local_70;
          lVar13 = lVar13 + lVar10;
                    /* try { // try from 00daf128 to 00daf19b has its CatchHandler @ 00daf22c */
          FUN_0121cbc8(local_70 + 0x24,lVar13 + 0xd0,0,0x7fffffff);
          uVar15 = *(undefined8 *)(lVar13 + 0xe8);
          uVar14 = *(undefined8 *)(lVar13 + 0xe0);
          *(undefined8 *)((long)puVar3 + 0xae) = *(undefined8 *)(lVar13 + 0xee);
          *(undefined8 *)(puVar3 + 0x2a) = uVar15;
          *(undefined8 *)(puVar3 + 0x28) = uVar14;
          FUN_0121cbc8(puVar3 + 0x2e,lVar13 + 0xf8,0,0x7fffffff);
          iVar7 = (int)param_2[1];
          if (iVar7 == *(int *)((long)param_2 + 0xc)) {
            FUN_00d663dc(param_2,iVar7,0,&local_70,1);
          }
          else {
            *(undefined4 **)(*param_2 + (long)iVar7 * 8) = local_70;
            if (local_70 != (undefined4 *)0x0) {
              FUN_010fa9b8();
              iVar7 = (int)param_2[1];
            }
            *(int *)(param_2 + 1) = iVar7 + 1;
          }
          if (local_70 != (undefined4 *)0x0) {
                    /* try { // try from 00daf1b0 to 00daf1b3 has its CatchHandler @ 00daf1fc */
            FUN_010fa9c8();
          }
        }
      }
      if (local_68 != (undefined4 *)0x0) {
                    /* try { // try from 00daf1bc to 00daf1bf has its CatchHandler @ 00daf200 */
        FUN_010fa9c8();
      }
      uVar11 = uVar11 + 1;
      iVar9 = iVar9 + -1;
      lVar10 = lVar10 + 0x2d8;
    } while (uVar11 != *(uint *)(param_1 + 0x98));
  }
  return;
}

