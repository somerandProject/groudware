// rea decompile_all
// name: FUN_011af278
// address: 0x11af278
// body: available
// range: 0x11af278-0x11afac7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_011af278(undefined8 *param_1,long *param_2)

{
  undefined8 *puVar1;
  bool bVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined2 uVar5;
  ushort uVar6;
  int iVar7;
  void *pvVar8;
  undefined1 uVar9;
  byte bVar10;
  byte bVar11;
  int iVar12;
  ulong uVar13;
  ulong *puVar14;
  undefined4 *puVar15;
  long lVar16;
  uint uVar17;
  uint uVar18;
  ulong uVar19;
  long lVar20;
  undefined8 uVar21;
  void *local_4b0;
  undefined8 uStack_4a8;
  undefined4 local_4a0;
  undefined8 local_498;
  undefined1 auStack_490 [8];
  undefined4 local_488;
  undefined8 local_480;
  undefined4 local_478;
  undefined4 local_470;
  undefined8 local_468;
  undefined8 local_460;
  undefined8 uStack_458;
  ulong *local_448;
  undefined8 local_440;
  undefined1 auStack_438 [592];
  int local_1e8 [2];
  void *local_1e0;
  undefined1 auStack_128 [96];
  undefined4 local_c8;
  undefined8 local_c0;
  undefined1 auStack_b8 [8];
  undefined4 local_b0;
  undefined8 local_a8;
  undefined2 local_a0;
  byte local_9e;
  void *local_98;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 local_88 [2];
  void *local_80;
  undefined8 uStack_78;
  int local_70 [4];
  
  local_448 = (ulong *)0x0;
  local_440 = 0;
                    /* try { // try from 011af2ac to 011af2b3 has its CatchHandler @ 011afb10 */
  FUN_011f6c44(auStack_438);
                    /* try { // try from 011af2b8 to 011af2bf has its CatchHandler @ 011afb00 */
  FUN_011ea834(local_1e8);
                    /* try { // try from 011af2c8 to 011af2cf has its CatchHandler @ 011afaf0 */
  FUN_00da1410(auStack_128);
  puVar14 = (ulong *)*param_1;
  local_a0 = 0;
  uVar21 = param_1[1];
  local_9e = 0;
  *param_1 = local_448;
  param_1[1] = local_440;
  local_448 = puVar14;
  local_440 = uVar21;
                    /* try { // try from 011af2fc to 011af35b has its CatchHandler @ 011afb78 */
  FUN_011f74a8(auStack_438);
  FUN_011ea350(local_1e8);
  FUN_011dd3f0(auStack_128);
  uVar4 = *(undefined4 *)(param_1 + 0x70);
  uVar21 = param_1[0x71];
  *(undefined4 *)(param_1 + 0x70) = local_c8;
  param_1[0x71] = local_c0;
  local_c8 = uVar4;
  local_c0 = uVar21;
  FUN_0107d284(auStack_b8);
  uVar4 = *(undefined4 *)(param_1 + 0x73);
  uVar21 = param_1[0x74];
  *(undefined4 *)(param_1 + 0x73) = local_b0;
  uVar5 = *(undefined2 *)(param_1 + 0x75);
  param_1[0x74] = local_a8;
  uVar9 = *(undefined1 *)((long)param_1 + 0x3aa);
  *(ushort *)(param_1 + 0x75) = local_a0;
  *(byte *)((long)param_1 + 0x3aa) = local_9e;
  local_b0 = uVar4;
  local_a8 = uVar21;
  local_a0 = uVar5;
  local_9e = uVar9;
  FUN_00d8f63c(auStack_128);
  FUN_011eaa98(local_1e8);
  FUN_011f6dc0(auStack_438);
  FUN_00d8f7b0(&local_448);
  local_448 = (ulong *)0x0;
  local_440 = 0;
                    /* try { // try from 011af3c8 to 011af3cf has its CatchHandler @ 011afaec */
  FUN_011f6c44(auStack_438);
                    /* try { // try from 011af3d4 to 011af3df has its CatchHandler @ 011afadc */
  FUN_011ea834();
                    /* try { // try from 011af3e8 to 011af3ef has its CatchHandler @ 011afacc */
  FUN_00da1410();
  local_a0 = 0;
  local_9e = 0;
  if ((int)param_2[1] != 0) {
    uVar19 = 0;
    do {
      lVar20 = *param_2;
      lVar16 = 0xb;
      puVar1 = (undefined8 *)(lVar20 + uVar19 * 0x20);
      puVar15 = (undefined4 *)*puVar1;
      iVar7 = *(int *)(puVar1 + 1);
      puVar3 = &DAT_002bc31a;
      if (puVar15 != (undefined4 *)0x0) {
        puVar3 = puVar15;
      }
      if (iVar7 == 0xb) {
        do {
          if (lVar16 == 0) {
            lVar20 = lVar20 + uVar19 * 0x20;
            local_4b0 = *(void **)(lVar20 + 0x10);
            uStack_4a8 = CONCAT44(uStack_4a8._4_4_,*(undefined4 *)(lVar20 + 0x18));
                    /* try { // try from 011af5f8 to 011af603 has its CatchHandler @ 011afb7c */
            FUN_0091fc80(&local_80,&local_4b0);
            if ((int)local_440 == local_440._4_4_) {
                    /* try { // try from 011af614 to 011af623 has its CatchHandler @ 011afb58 */
              FUN_0118dce4(&local_448,(long)(int)local_440,0,&local_80);
              uVar17 = uStack_78._4_4_;
            }
            else {
              puVar14 = local_448 + (long)(int)local_440 * 2;
              *puVar14 = 0;
              puVar14[1] = 0;
              *puVar14 = (ulong)local_80;
              local_80 = (void *)0x0;
              *(undefined4 *)(puVar14 + 1) = (undefined4)uStack_78;
              uVar17 = *(uint *)((long)puVar14 + 0xc);
              *(uint *)((long)puVar14 + 0xc) = uStack_78._4_4_;
              local_440 = CONCAT44(local_440._4_4_,(int)local_440 + 1);
            }
            uStack_78 = (ulong)uVar17 << 0x20;
            if (uVar17 != 0) {
              memset(local_80,0,(long)(int)uVar17);
            }
            if (local_80 != (void *)0x0) {
              operator_delete__(local_80);
            }
            goto LAB_011af450;
          }
          bVar10 = "TLS Client Certificates"[lVar16 + 0x17];
          bVar11 = *(byte *)((long)puVar3 + lVar16 + -1);
          lVar16 = lVar16 + -1;
          uVar17 = bVar10 | 0x20;
          if (0x19 < bVar10 - 0x41) {
            uVar17 = (uint)bVar10;
          }
          uVar18 = bVar11 | 0x20;
          if (0x19 < bVar11 - 0x41) {
            uVar18 = (uint)bVar11;
          }
        } while (uVar17 == uVar18);
      }
      if (local_a0._1_1_ == '\0' && local_9e == 0) {
        if (iVar7 == 0xb) {
          lVar16 = 0xb;
          do {
            if (lVar16 == 0) {
              local_498 = 0;
              local_4b0 = (void *)0x0;
              uStack_4a8 = 0;
              local_4a0 = 0;
                    /* try { // try from 011af6ac to 011af6b3 has its CatchHandler @ 011afb44 */
              FUN_0107ccd8(auStack_490);
              local_488 = 0;
              local_480 = 0;
              local_80 = (void *)0x0;
              uStack_78 = uStack_78 & 0xffffffff00000000;
                    /* try { // try from 011af6c4 to 011af6cf has its CatchHandler @ 011afb2c */
              FUN_0107cea8(auStack_490,&local_80);
              lVar20 = lVar20 + uVar19 * 0x20;
              local_478 = 0;
              local_470 = 0;
              local_460 = 0;
              uStack_458 = 0;
              local_468 = 0;
              local_98 = *(void **)(lVar20 + 0x10);
              uStack_90 = *(undefined4 *)(lVar20 + 0x18);
              local_88[0] = 0;
              uStack_78 = CONCAT44(uStack_78._4_4_,uStack_90);
                    /* try { // try from 011af70c to 011af797 has its CatchHandler @ 011afb68 */
              local_80 = local_98;
              bVar10 = FUN_0104aa74(local_70,&local_80,&local_98);
              if ((bVar10 & local_70[0] == 0x20000010) == 1) {
                uStack_78 = CONCAT44(uStack_8c,uStack_90);
                local_80 = local_98;
                uVar13 = FUN_0104aca8(local_88,&local_80,&local_98);
                if ((uVar13 & 1) != 0) {
                  local_80 = local_98;
                  uStack_78 = CONCAT44(uStack_78._4_4_,local_88[0]);
                  uVar13 = FUN_011d31c4(&local_4b0,local_70[0],&local_80);
                  if ((uVar13 & 1) != 0) {
                    bVar10 = thunk_FUN_011ea198(local_1e8,&local_4b0);
                    local_a0 = CONCAT11(bVar10,(byte)local_a0) & 0x1ff;
                    if ((bVar10 & 1) == 0) {
                      local_9e = thunk_FUN_011de3b8(auStack_128,&local_4b0);
                    }
                    else {
                      local_9e = 0;
                    }
                    local_9e = local_9e & 1;
                  }
                }
              }
              FUN_01095c1c(&local_4b0);
              goto LAB_011af450;
            }
            bVar10 = "Received Client Finished"[lVar16 + 0x18];
            bVar11 = *(byte *)((long)puVar3 + lVar16 + -1);
            lVar16 = lVar16 + -1;
            uVar17 = bVar10 | 0x20;
            if (0x19 < bVar10 - 0x41) {
              uVar17 = (uint)bVar10;
            }
            uVar18 = bVar11 | 0x20;
            if (0x19 < bVar11 - 0x41) {
              uVar18 = (uint)bVar11;
            }
          } while (uVar17 == uVar18);
        }
        if (iVar7 == 0xf) {
          lVar16 = 0xf;
          do {
            if (lVar16 == 0) {
              lVar20 = lVar20 + uVar19 * 0x20;
              local_4b0 = *(void **)(lVar20 + 0x10);
              uVar4 = *(undefined4 *)(lVar20 + 0x18);
              local_70[0] = 0;
              uStack_78 = CONCAT44(uStack_78._4_4_,uVar4);
              uStack_4a8 = CONCAT44(uStack_4a8._4_4_,uVar4);
                    /* try { // try from 011af7c8 to 011af82b has its CatchHandler @ 011afb54 */
              local_80 = local_4b0;
              bVar10 = FUN_0104aa74(&local_98,&local_4b0,&local_80);
              if ((bVar10 & (int)local_98 == 0x20000010) == 1) {
                uStack_4a8 = uStack_78;
                local_4b0 = local_80;
                uVar13 = FUN_0104aca8(local_70,&local_4b0,&local_80);
                if ((uVar13 & 1) == 0) goto LAB_011af830;
                local_4b0 = local_80;
                uStack_4a8 = CONCAT44(uStack_4a8._4_4_,local_70[0]);
                uVar9 = FUN_011e9a84(local_1e8,(ulong)local_98 & 0xffffffff,&local_4b0);
              }
              else {
LAB_011af830:
                uVar9 = 0;
              }
              local_a0 = CONCAT11(uVar9,(byte)local_a0) & 0x1ff;
              goto LAB_011af450;
            }
            bVar10 = "CERTIFICATE"[lVar16 + 0xb];
            bVar11 = *(byte *)((long)puVar3 + lVar16 + -1);
            lVar16 = lVar16 + -1;
            uVar17 = bVar10 | 0x20;
            if (0x19 < bVar10 - 0x41) {
              uVar17 = (uint)bVar10;
            }
            uVar18 = bVar11 | 0x20;
            if (0x19 < bVar11 - 0x41) {
              uVar18 = (uint)bVar11;
            }
          } while (uVar17 == uVar18);
        }
        if (iVar7 == 0xe) {
          lVar16 = 0xe;
          do {
            if (lVar16 == 0) {
              lVar20 = lVar20 + uVar19 * 0x20;
              local_4b0 = *(void **)(lVar20 + 0x10);
              uVar4 = *(undefined4 *)(lVar20 + 0x18);
              local_70[0] = 0;
              uStack_78 = CONCAT44(uStack_78._4_4_,uVar4);
              uStack_4a8 = CONCAT44(uStack_4a8._4_4_,uVar4);
                    /* try { // try from 011af86c to 011af8cf has its CatchHandler @ 011afb28 */
              local_80 = local_4b0;
              bVar10 = FUN_0104aa74(&local_98,&local_4b0,&local_80);
              if ((bVar10 & (int)local_98 == 0x20000010) == 1) {
                uStack_4a8 = uStack_78;
                local_4b0 = local_80;
                uVar13 = FUN_0104aca8(local_70,&local_4b0,&local_80);
                if ((uVar13 & 1) == 0) goto LAB_011af8d4;
                local_4b0 = local_80;
                uStack_4a8 = CONCAT44(uStack_4a8._4_4_,local_70[0]);
                local_9e = FUN_011dda98(auStack_128,(ulong)local_98 & 0xffffffff,&local_4b0);
              }
              else {
LAB_011af8d4:
                local_9e = 0;
              }
              local_9e = local_9e & 1;
              break;
            }
            bVar10 = "Portuguese"[lVar16 + 10];
            bVar11 = *(byte *)((long)puVar3 + lVar16 + -1);
            lVar16 = lVar16 + -1;
            uVar17 = bVar10 | 0x20;
            if (0x19 < bVar10 - 0x41) {
              uVar17 = (uint)bVar10;
            }
            uVar18 = bVar11 | 0x20;
            if (0x19 < bVar11 - 0x41) {
              uVar18 = (uint)bVar11;
            }
          } while (uVar17 == uVar18);
        }
      }
LAB_011af450:
      uVar19 = uVar19 + 1;
    } while (uVar19 != *(uint *)(param_2 + 1));
  }
  if ((int)local_440 == 0) {
    pvVar8 = local_4b0;
    iVar7 = local_1e8[0];
    local_4b0 = local_1e0;
    uVar6 = local_a0;
    bVar10 = (byte)local_a0;
  }
  else {
    local_70[0] = 0;
    local_4b0 = (void *)*local_448;
    uStack_78 = CONCAT44(uStack_78._4_4_,(int)local_448[1]);
    uStack_4a8 = CONCAT44(uStack_4a8._4_4_,(int)local_448[1]);
                    /* try { // try from 011af918 to 011af977 has its CatchHandler @ 011afac8 */
    local_80 = local_4b0;
    uVar19 = FUN_0104aa74(&local_98,&local_4b0,&local_80);
    if (((uVar19 & 1) == 0) || ((int)local_98 != 0x20000010)) {
LAB_011af97c:
      bVar11 = 0;
    }
    else {
      uStack_4a8 = uStack_78;
      local_4b0 = local_80;
      uVar19 = FUN_0104aca8(local_70,&local_4b0,&local_80);
      if ((uVar19 & 1) == 0) goto LAB_011af97c;
      local_4b0 = local_80;
      uStack_4a8 = CONCAT44(uStack_4a8._4_4_,local_70[0]);
      bVar11 = FUN_011f7024(auStack_438,(ulong)local_98 & 0xffffffff,&local_4b0);
    }
    bVar10 = bVar11 & 1;
    local_a0 = CONCAT11(local_a0._1_1_,bVar11) & 0xff01;
    pvVar8 = local_4b0;
    iVar7 = local_1e8[0];
    local_4b0 = local_1e0;
    uVar6 = local_a0;
  }
  local_a0 = uVar6;
  if (bVar10 == 0) goto LAB_011afa84;
  local_a0._1_1_ = (char)(uVar6 >> 8);
  bVar2 = local_a0._1_1_ == '\0';
  if (bVar2) {
LAB_011af9c8:
    local_4b0 = pvVar8;
    pvVar8 = local_4b0;
    if (local_9e == 0) goto LAB_011afa84;
  }
  else {
    uStack_4a8._4_4_ = (undefined4)(uStack_4a8 >> 0x20);
    uStack_4a8 = CONCAT44(uStack_4a8._4_4_,iVar7);
    iVar12 = FUN_0109c3dc(&local_4b0);
    pvVar8 = local_4b0;
    if (iVar7 - iVar12 < 0x2f) goto LAB_011af9c8;
  }
  puVar14 = (ulong *)*param_1;
  uVar21 = param_1[1];
  *param_1 = local_448;
  param_1[1] = local_440;
  local_448 = puVar14;
  local_440 = uVar21;
                    /* try { // try from 011af9f0 to 011afa43 has its CatchHandler @ 011afb24 */
  FUN_011f74a8(param_1 + 2,auStack_438);
  FUN_011ea350(param_1 + 0x4c,local_1e8);
  FUN_011dd3f0(param_1 + 100,auStack_128);
  uVar4 = *(undefined4 *)(param_1 + 0x70);
  uVar21 = param_1[0x71];
  *(undefined4 *)(param_1 + 0x70) = local_c8;
  param_1[0x71] = local_c0;
  local_c8 = uVar4;
  local_c0 = uVar21;
  FUN_0107d284(param_1 + 0x72,auStack_b8);
  uVar4 = *(undefined4 *)(param_1 + 0x73);
  *(undefined4 *)(param_1 + 0x73) = local_b0;
  uVar21 = param_1[0x74];
  param_1[0x74] = local_a8;
  uVar6 = *(ushort *)(param_1 + 0x75);
  *(ushort *)(param_1 + 0x75) = local_a0;
  bVar10 = *(byte *)((long)param_1 + 0x3aa);
  *(byte *)((long)param_1 + 0x3aa) = local_9e;
  pvVar8 = local_4b0;
  local_b0 = uVar4;
  local_a8 = uVar21;
  local_a0 = uVar6;
  local_9e = bVar10;
LAB_011afa84:
  local_4b0 = pvVar8;
  FUN_00d8f63c(auStack_128);
  FUN_011eaa98(local_1e8);
  FUN_011f6dc0(auStack_438);
  FUN_00d8f7b0(&local_448);
  return param_1;
}

