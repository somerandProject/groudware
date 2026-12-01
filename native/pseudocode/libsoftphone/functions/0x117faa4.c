// rea decompile_all
// name: FUN_0117faa4
// address: 0x117faa4
// body: available
// range: 0x117faa4-0x117ff43 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_0117faa4(long param_1,int param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  uint uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  int iVar10;
  undefined8 uVar11;
  int iVar12;
  int iVar13;
  undefined8 uVar14;
  int iVar15;
  undefined8 uVar16;
  undefined8 **local_f8;
  undefined4 local_f0;
  undefined8 *local_e8;
  undefined4 local_e0;
  undefined8 **local_d8;
  undefined4 local_d0;
  undefined8 *local_c8;
  undefined4 local_c0;
  undefined8 *local_b8;
  undefined8 local_b0;
  undefined4 local_a8;
  int iStack_a4;
  undefined8 **local_a0;
  undefined4 local_98;
  undefined8 *local_90;
  undefined4 local_88;
  undefined8 *local_80;
  undefined4 local_78;
  undefined8 *local_70;
  undefined4 local_68;
  undefined1 auStack_60 [16];
  undefined4 local_34;
  
  puVar1 = (undefined8 *)(param_1 + 0x68);
  *(undefined8 *)(param_1 + 0x70) = *(undefined8 *)(param_1 + 0x28);
  *(undefined8 *)(param_1 + 0x68) = *(undefined8 *)(param_1 + 0x20);
  *(undefined8 *)(param_1 + 0x78) = *(undefined8 *)(param_1 + 0x30);
  local_b0._0_4_ = 6;
  local_b8 = puVar1;
  FUN_0109ceec(auStack_60,&local_b8,9);
  local_34 = 10;
  local_b0 = CONCAT44(local_b0._4_4_,6);
  local_b8 = puVar1;
  FUN_0109d9b8(auStack_60,&local_b8,&local_34);
  puVar2 = (undefined8 *)(param_1 + 8);
  while( true ) {
    local_68 = 6;
    local_78 = 6;
    local_80 = puVar1;
    local_70 = puVar2;
    uVar4 = FUN_0109c854(&local_70,&local_80);
    if ((uVar4 >> 7 & 1) == 0) break;
    uVar6 = (ulong)*(uint *)(param_1 + 0x1c) * 5;
    uVar7 = (ulong)*(uint *)(param_1 + 0x18) * 10 + (uVar6 >> 0x1f);
    uVar8 = (ulong)*(uint *)(param_1 + 0x14) * 10 + (uVar7 >> 0x20);
    *(int *)(param_1 + 0x9c) = *(int *)(param_1 + 0x9c) + -1;
    uVar9 = (ulong)*(uint *)(param_1 + 0x10) * 10 + (uVar8 >> 0x20);
    *(int *)(param_1 + 0x18) = (int)uVar7;
    *(int *)(param_1 + 0x1c) = (int)uVar6 * 2;
    uVar6 = (ulong)*(uint *)(param_1 + 0x4c) * 5;
    lVar3 = (ulong)*(uint *)(param_1 + 0xc) * 10 + (uVar9 >> 0x20);
    *(int *)(param_1 + 0x10) = (int)uVar9;
    *(int *)(param_1 + 0x14) = (int)uVar8;
    uVar7 = (ulong)*(uint *)(param_1 + 0x48) * 10 + (uVar6 >> 0x1f);
    *(int *)(param_1 + 8) = (int)((ulong)lVar3 >> 0x20) + *(int *)(param_1 + 8) * 10;
    *(int *)(param_1 + 0xc) = (int)lVar3;
    uVar8 = (ulong)*(uint *)(param_1 + 0x44) * 10 + (uVar7 >> 0x20);
    *(int *)(param_1 + 0x48) = (int)uVar7;
    *(int *)(param_1 + 0x4c) = (int)uVar6 * 2;
    uVar7 = (ulong)*(uint *)(param_1 + 0x40) * 10 + (uVar8 >> 0x20);
    uVar9 = (ulong)*(uint *)(param_1 + 100) * 5;
    lVar3 = (ulong)*(uint *)(param_1 + 0x3c) * 10 + (uVar7 >> 0x20);
    *(int *)(param_1 + 0x40) = (int)uVar7;
    *(int *)(param_1 + 0x44) = (int)uVar8;
    uVar7 = (ulong)*(uint *)(param_1 + 0x60) * 10 + (uVar9 >> 0x1f);
    uVar8 = (ulong)*(uint *)(param_1 + 0x5c) * 10 + (uVar7 >> 0x20);
    *(int *)(param_1 + 0x60) = (int)uVar7;
    *(int *)(param_1 + 100) = (int)uVar9 * 2;
    uVar7 = (ulong)*(uint *)(param_1 + 0x58) * 10 + (uVar8 >> 0x20);
    *(int *)(param_1 + 0x38) = (int)((ulong)lVar3 >> 0x20) + *(int *)(param_1 + 0x38) * 10;
    *(int *)(param_1 + 0x3c) = (int)lVar3;
    lVar3 = (ulong)*(uint *)(param_1 + 0x54) * 10 + (uVar7 >> 0x20);
    *(int *)(param_1 + 0x58) = (int)uVar7;
    *(int *)(param_1 + 0x5c) = (int)uVar8;
    *(int *)(param_1 + 0x50) = (int)((ulong)lVar3 >> 0x20) + *(int *)(param_1 + 0x50) * 10;
    *(int *)(param_1 + 0x54) = (int)lVar3;
  }
  *(undefined8 *)(param_1 + 0x78) = *(undefined8 *)(param_1 + 0x18);
  uVar4 = *(uint *)(param_1 + 0x78);
  *(undefined8 *)(param_1 + 0x70) = *(undefined8 *)(param_1 + 0x10);
  *puVar1 = *puVar2;
  uVar7 = (ulong)(*(uint *)(param_1 + 0x7c) << 1) + (ulong)*(uint *)(param_1 + 100);
  uVar8 = (ulong)(uVar4 << 1 | *(uint *)(param_1 + 0x7c) >> 0x1f) + (uVar7 >> 0x20) +
          (ulong)*(uint *)(param_1 + 0x60);
  *(int *)(param_1 + 0x78) = (int)uVar8;
  *(int *)(param_1 + 0x7c) = (int)uVar7;
  uVar7 = (ulong)(*(uint *)(param_1 + 0x74) << 1 | uVar4 >> 0x1f) + (ulong)*(uint *)(param_1 + 0x5c)
          + (uVar8 >> 0x20);
  uVar8 = (ulong)(*(uint *)(param_1 + 0x70) << 1 | *(uint *)(param_1 + 0x74) >> 0x1f) +
          (ulong)*(uint *)(param_1 + 0x58) + (uVar7 >> 0x20);
  uVar4 = *(uint *)(param_1 + 0x20);
  uVar6 = (ulong)*(uint *)(param_1 + 0x24);
  lVar3 = (ulong)(*(int *)(param_1 + 0x6c) << 1 | *(uint *)(param_1 + 0x70) >> 0x1f) +
          (ulong)*(uint *)(param_1 + 0x54) + (uVar8 >> 0x20);
  *(int *)(param_1 + 0x70) = (int)uVar8;
  *(int *)(param_1 + 0x74) = (int)uVar7;
  uVar9 = (ulong)*(uint *)(param_1 + 0x28);
  uVar8 = (ulong)*(uint *)(param_1 + 0x2c);
  uVar7 = (ulong)*(uint *)(param_1 + 0x30);
  uVar5 = (ulong)*(uint *)(param_1 + 0x34);
  *(int *)(param_1 + 0x68) =
       *(int *)(param_1 + 0x50) +
       (int)(CONCAT44(*(undefined4 *)(param_1 + 0x68),*(int *)(param_1 + 0x6c)) >> 0x1f) +
       (int)((ulong)lVar3 >> 0x20);
  *(int *)(param_1 + 0x6c) = (int)lVar3;
  while( true ) {
    local_a8 = (undefined4)((uVar7 << 0x20 | uVar5 & 0xffffffff) >> 0x1f);
    iStack_a4 = (int)uVar5 << 1;
    local_88 = 6;
    local_b8 = (undefined8 *)
               CONCAT44((int)((uVar6 << 0x20 | uVar9 & 0xffffffff) >> 0x1f),
                        (int)(((ulong)uVar4 << 0x20 | uVar6 & 0xffffffff) >> 0x1f));
    local_b0 = CONCAT44((int)((uVar8 << 0x20 | uVar7 & 0xffffffff) >> 0x1f),
                        (int)((uVar9 << 0x20 | uVar8 & 0xffffffff) >> 0x1f));
    local_98 = 6;
    local_a0 = &local_b8;
    local_90 = puVar1;
    uVar4 = FUN_0109c854(&local_90,&local_a0);
    if ((uVar4 >> 7 & 1) != 0) break;
    uVar5 = (ulong)*(uint *)(param_1 + 0x34) * 10;
    uVar7 = (ulong)*(uint *)(param_1 + 0x30) * 10 + ((ulong)*(uint *)(param_1 + 0x34) * 5 >> 0x1f);
    uVar8 = (ulong)*(uint *)(param_1 + 0x2c) * 10 + (uVar7 >> 0x20);
    *(int *)(param_1 + 0x9c) = *(int *)(param_1 + 0x9c) + 1;
    *(int *)(param_1 + 0x30) = (int)uVar7;
    *(int *)(param_1 + 0x34) = (int)uVar5;
    uVar9 = (ulong)*(uint *)(param_1 + 0x28) * 10 + (uVar8 >> 0x20);
    uVar6 = (ulong)*(uint *)(param_1 + 0x24) * 10 + (uVar9 >> 0x20);
    *(int *)(param_1 + 0x28) = (int)uVar9;
    *(int *)(param_1 + 0x2c) = (int)uVar8;
    uVar4 = (int)(uVar6 >> 0x20) + *(int *)(param_1 + 0x20) * 10;
    *(uint *)(param_1 + 0x20) = uVar4;
    *(int *)(param_1 + 0x24) = (int)uVar6;
  }
  if (param_2 == 2) goto LAB_0117ff28;
  if (param_2 == 0) {
    *(undefined4 *)(param_1 + 0xa0) = *(undefined4 *)(param_1 + 0x9c);
    return;
  }
  do {
    do {
      FUN_011803c8(param_1);
      *(undefined8 *)(param_1 + 0x78) = *(undefined8 *)(param_1 + 0x18);
      *(undefined8 *)(param_1 + 0x70) = *(undefined8 *)(param_1 + 0x10);
      *puVar1 = *puVar2;
      uVar11 = *(undefined8 *)(param_1 + 0x20);
      uVar14 = *(undefined8 *)(param_1 + 0x28);
      local_c0 = 6;
      uVar7 = (ulong)(*(uint *)(param_1 + 0x7c) << 1) + (ulong)*(uint *)(param_1 + 100);
      uVar8 = (ulong)(*(uint *)(param_1 + 0x78) << 1 | *(uint *)(param_1 + 0x7c) >> 0x1f) +
              (uVar7 >> 0x20) + (ulong)*(uint *)(param_1 + 0x60);
      uVar9 = (ulong)(*(uint *)(param_1 + 0x74) << 1 | *(uint *)(param_1 + 0x78) >> 0x1f) +
              (ulong)*(uint *)(param_1 + 0x5c) + (uVar8 >> 0x20);
      uVar16 = NEON_ext(uVar11,uVar14,4,1);
      uVar6 = (ulong)(*(uint *)(param_1 + 0x70) << 1 | *(uint *)(param_1 + 0x74) >> 0x1f) +
              (ulong)*(uint *)(param_1 + 0x58) + (uVar9 >> 0x20);
      *(int *)(param_1 + 0x78) = (int)uVar8;
      *(int *)(param_1 + 0x7c) = (int)uVar7;
      iVar10 = (int)uVar11 << 1;
      iVar12 = (int)((ulong)uVar11 >> 0x20) << 1;
      lVar3 = (ulong)(*(int *)(param_1 + 0x6c) << 1 | *(uint *)(param_1 + 0x70) >> 0x1f) +
              (ulong)*(uint *)(param_1 + 0x54) + (uVar6 >> 0x20);
      iVar13 = (int)uVar14 << 1;
      iVar15 = (int)((ulong)uVar14 >> 0x20) << 1;
      *(int *)(param_1 + 0x70) = (int)uVar6;
      *(int *)(param_1 + 0x74) = (int)uVar9;
      local_b8 = (undefined8 *)
                 CONCAT17((char)((uint)iVar12 >> 0x18),
                          CONCAT16((char)((uint)iVar12 >> 0x10),
                                   CONCAT15((char)((uint)iVar12 >> 8),
                                            CONCAT14((byte)iVar12 | (byte)((ulong)uVar16 >> 0x3f),
                                                     CONCAT13((char)((uint)iVar10 >> 0x18),
                                                              CONCAT12((char)((uint)iVar10 >> 0x10),
                                                                       CONCAT11((char)((uint)iVar10
                                                                                      >> 8),
                                                                                (byte)iVar10 |
                                                                                (byte)((ulong)uVar16
                                                                                      >> 0x18) >> 7)
                                                                      ))))));
      iStack_a4 = *(int *)(param_1 + 0x34) << 1;
      *(int *)(param_1 + 0x68) =
           *(int *)(param_1 + 0x50) +
           (int)(CONCAT44(*(undefined4 *)(param_1 + 0x68),*(int *)(param_1 + 0x6c)) >> 0x1f) +
           (int)((ulong)lVar3 >> 0x20);
      *(int *)(param_1 + 0x6c) = (int)lVar3;
      local_d0 = 6;
      local_a8 = (undefined4)
                 (CONCAT44(*(undefined4 *)(param_1 + 0x30),*(int *)(param_1 + 0x34)) >> 0x1f);
      local_b0 = CONCAT17((char)((uint)iVar15 >> 0x18),
                          CONCAT16((char)((uint)iVar15 >> 0x10),
                                   CONCAT15((char)((uint)iVar15 >> 8),
                                            CONCAT14((byte)iVar15 |
                                                     (byte)((uint)*(undefined4 *)(param_1 + 0x30) >>
                                                           0x1f),
                                                     CONCAT13((char)((uint)iVar13 >> 0x18),
                                                              CONCAT12((char)((uint)iVar13 >> 0x10),
                                                                       CONCAT11((char)((uint)iVar13
                                                                                      >> 8),
                                                                                (byte)iVar13 |
                                                                                (byte)((ulong)uVar14
                                                                                      >> 0x3f)))))))
                         );
      local_d8 = &local_b8;
      local_c8 = puVar1;
      uVar4 = FUN_0109c854(&local_c8,&local_d8);
      if ((uVar4 >> 7 & 1) != 0) {
        return;
      }
      do {
        uVar6 = (ulong)*(uint *)(param_1 + 0x34) * 10;
        uVar7 = (ulong)*(uint *)(param_1 + 0x30) * 10 +
                ((ulong)*(uint *)(param_1 + 0x34) * 5 >> 0x1f);
        iVar10 = (int)uVar6;
        iStack_a4 = iVar10 << 1;
        uVar8 = (ulong)*(uint *)(param_1 + 0x2c) * 10 + (uVar7 >> 0x20);
        *(int *)(param_1 + 0x9c) = *(int *)(param_1 + 0x9c) + 1;
        *(int *)(param_1 + 0x30) = (int)uVar7;
        *(int *)(param_1 + 0x34) = iVar10;
        uVar9 = (ulong)*(uint *)(param_1 + 0x28) * 10 + (uVar8 >> 0x20);
        local_a8 = (undefined4)((uVar7 << 0x20 | uVar6 & 0xffffffff) >> 0x1f);
        local_e0 = 6;
        *(int *)(param_1 + 0x28) = (int)uVar9;
        *(int *)(param_1 + 0x2c) = (int)uVar8;
        uVar6 = (ulong)*(uint *)(param_1 + 0x24) * 10 + (uVar9 >> 0x20);
        local_b0 = CONCAT44((int)((uVar8 << 0x20 | uVar7 & 0xffffffff) >> 0x1f),
                            (int)((uVar9 << 0x20 | uVar8 & 0xffffffff) >> 0x1f));
        uVar4 = (int)(uVar6 >> 0x20) + *(int *)(param_1 + 0x20) * 10;
        local_f0 = 6;
        *(uint *)(param_1 + 0x20) = uVar4;
        *(int *)(param_1 + 0x24) = (int)uVar6;
        local_b8 = (undefined8 *)
                   CONCAT44((int)((uVar6 << 0x20 | uVar9 & 0xffffffff) >> 0x1f),
                            (int)(((ulong)uVar4 << 0x20 | uVar6 & 0xffffffff) >> 0x1f));
        local_f8 = &local_b8;
        local_e8 = puVar1;
        uVar4 = FUN_0109c854(&local_e8,&local_f8);
      } while ((uVar4 >> 7 & 1) == 0);
    } while (param_2 != 2);
LAB_0117ff28:
    *(int *)(param_1 + 0xa0) = *(int *)(param_1 + 0xa0) + *(int *)(param_1 + 0x9c);
  } while( true );
}

