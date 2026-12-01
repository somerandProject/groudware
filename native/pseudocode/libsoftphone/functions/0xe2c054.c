// rea decompile_all
// name: FUN_00e2c054
// address: 0xe2c054
// body: available
// range: 0xe2c054-0xe2c413 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e2c054(undefined8 param_1,long param_2)

{
  long *plVar1;
  byte bVar2;
  int iVar3;
  byte bVar4;
  bool bVar5;
  uint uVar6;
  int iVar7;
  long lVar8;
  long lVar9;
  void *pvVar10;
  long lVar11;
  char *pcVar12;
  ulong uVar13;
  undefined1 *puVar14;
  ulong uVar15;
  long lVar16;
  ulong uVar17;
  undefined4 uVar18;
  uint5 uVar19;
  undefined8 in_d3;
  ulong uVar20;
  undefined4 uVar21;
  uint5 uVar22;
  undefined8 in_d4;
  ulong uVar23;
  ulong uVar24;
  ulong uVar25;
  char *local_c0;
  undefined4 local_b8;
  undefined *local_b0;
  undefined4 local_a8;
  char *local_a0;
  undefined4 local_98;
  undefined *local_90;
  undefined4 local_88;
  undefined1 *local_80;
  int local_78;
  undefined1 local_74 [4];
  char *local_70;
  undefined4 local_68;
  
  local_80 = local_74;
  local_78 = 0;
  local_74[0] = 0;
  local_68 = 7;
  local_70 = "Headers";
                    /* try { // try from 00e2c0a4 to 00e2c0b3 has its CatchHandler @ 00e2c420 */
  uVar6 = FUN_0122bc3c((long *)(param_2 + 0x10),&local_70,0xffffffff);
  if ((-1 < (int)uVar6) &&
     (lVar11 = *(long *)(*(long *)(param_2 + 0x10) + (ulong)uVar6 * 8), lVar11 != 0)) {
    plVar1 = (long *)(lVar11 + 0x10);
    local_70 = "Call-ID";
    local_68 = 7;
                    /* try { // try from 00e2c0dc to 00e2c0eb has its CatchHandler @ 00e2c41c */
    uVar6 = FUN_0122bc3c(plVar1,&local_70,0xffffffff);
    if ((int)uVar6 < 0) {
      lVar11 = 0;
    }
    else {
      lVar11 = *(long *)(*plVar1 + (ulong)uVar6 * 8);
    }
    local_90 = &DAT_0027ede6;
    local_88 = 4;
    local_a0 = "Params";
    local_98 = 6;
                    /* try { // try from 00e2c128 to 00e2c137 has its CatchHandler @ 00e2c418 */
    lVar8 = FUN_0122bf84(plVar1,&local_90,&local_a0);
    local_c0 = "Params";
    local_b8 = 6;
    local_b0 = &DAT_0027ef35;
    local_a8 = 2;
                    /* try { // try from 00e2c158 to 00e2c167 has its CatchHandler @ 00e2c414 */
    lVar9 = FUN_0122bf84(plVar1,&local_b0,&local_c0);
    if (lVar8 == 0) {
joined_r0x00e2c1e4:
      lVar8 = 0;
    }
    else {
      uVar6 = *(uint *)(lVar8 + 0x28);
      lVar8 = *(long *)(lVar8 + 0x20);
      if (uVar6 != 0) {
        uVar17 = 0;
        do {
          pvVar10 = (void *)**(undefined8 **)(lVar8 + uVar17 * 8);
          iVar3 = *(int *)((long)pvVar10 + -4);
          bVar5 = iVar3 == 3;
          iVar7 = iVar3;
          if (2 < iVar3) {
            iVar7 = 3;
          }
          if (iVar7 != 0) {
            iVar7 = memcmp(pvVar10,&DAT_0027999c,(long)iVar7);
            bVar5 = false;
            if (iVar7 == 0) {
              bVar5 = iVar3 == 3;
            }
          }
          if (bVar5) goto LAB_00e2c1d8;
          uVar17 = uVar17 + 1;
        } while (uVar6 != uVar17);
        goto joined_r0x00e2c1e4;
      }
      uVar17 = 0;
LAB_00e2c1d8:
      if ((uint)uVar17 == uVar6) goto joined_r0x00e2c1e4;
      lVar8 = *(long *)(lVar8 + (long)(int)(uint)uVar17 * 8);
    }
    lVar16 = 0;
    if (lVar9 != 0) {
      uVar6 = *(uint *)(lVar9 + 0x28);
      lVar9 = *(long *)(lVar9 + 0x20);
      if (uVar6 == 0) {
        uVar17 = 0;
LAB_00e2c248:
        if ((uint)uVar17 != uVar6) {
          lVar16 = *(long *)(lVar9 + (long)(int)(uint)uVar17 * 8);
          goto LAB_00e2c268;
        }
      }
      else {
        uVar17 = 0;
        do {
          pvVar10 = (void *)**(undefined8 **)(lVar9 + uVar17 * 8);
          iVar3 = *(int *)((long)pvVar10 + -4);
          bVar5 = iVar3 == 3;
          iVar7 = iVar3;
          if (2 < iVar3) {
            iVar7 = 3;
          }
          if (iVar7 != 0) {
            iVar7 = memcmp(pvVar10,&DAT_0027999c,(long)iVar7);
            bVar5 = false;
            if (iVar7 == 0) {
              bVar5 = iVar3 == 3;
            }
          }
          if (bVar5) goto LAB_00e2c248;
          uVar17 = uVar17 + 1;
        } while (uVar6 != uVar17);
      }
      lVar16 = 0;
    }
LAB_00e2c268:
    if ((lVar11 != 0) && (lVar8 != 0)) {
      pcVar12 = *(char **)(lVar11 + 8);
      local_70 = "";
      if (pcVar12 != (char *)0x0) {
        local_70 = pcVar12;
      }
      local_68 = *(undefined4 *)(pcVar12 + -4);
                    /* try { // try from 00e2c290 to 00e2c3eb has its CatchHandler @ 00e2c424 */
      FUN_0121d03c(&local_80,&local_70);
      pcVar12 = *(char **)(lVar8 + 8);
      local_70 = "";
      if (pcVar12 != (char *)0x0) {
        local_70 = pcVar12;
      }
      local_68 = *(undefined4 *)(pcVar12 + -4);
      FUN_0121d03c(&local_80,&local_70);
      if (lVar16 != 0) {
        pcVar12 = *(char **)(lVar16 + 8);
        local_70 = "";
        if (pcVar12 != (char *)0x0) {
          local_70 = pcVar12;
        }
        local_68 = *(undefined4 *)(pcVar12 + -4);
        FUN_0121d03c(&local_80,&local_70);
      }
    }
  }
  lVar11 = (long)local_78;
  if (local_78 != 0) {
    lVar8 = lVar11;
    if (2 < local_78 - 1U) {
      uVar17 = (ulong)(local_78 - 1U) + 1;
      uVar13 = uVar17 & 0x1fffffffc;
      lVar8 = lVar11 - uVar13;
      puVar14 = local_80 + lVar11 + -2;
      uVar15 = uVar13;
      do {
        uVar15 = uVar15 - 4;
        uVar18 = (undefined4)CONCAT71((int7)((ulong)in_d3 >> 8),puVar14[1]);
        uVar19 = CONCAT14(*puVar14,uVar18);
        uVar20 = CONCAT35((int3)((ulong)in_d3 >> 0x28),uVar19);
        uVar21 = (undefined4)CONCAT71((int7)((ulong)in_d4 >> 8),puVar14[-1]);
        uVar22 = CONCAT14(puVar14[-2],uVar21);
        uVar23 = CONCAT35((int3)((ulong)in_d4 >> 0x28),uVar22);
        uVar24 = (ulong)uVar19 & 0xff000000ff;
        uVar25 = (ulong)uVar22 & 0xff000000ff;
        in_d3 = NEON_rev64(uVar20 ^ (uVar20 ^ (CONCAT44((int)(uVar20 >> 0x20),uVar18) | 0x2000000020
                                              )) &
                                    CONCAT44(-(uint)((int)(uVar24 >> 0x20) - 0x41U < 0x1a),
                                             -(uint)((int)uVar24 - 0x41U < 0x1a)),4);
        in_d4 = NEON_rev64(uVar23 ^ (uVar23 ^ (CONCAT44((int)(uVar23 >> 0x20),uVar21) | 0x2000000020
                                              )) &
                                    CONCAT44(-(uint)((int)(uVar25 >> 0x20) - 0x41U < 0x1a),
                                             -(uint)((int)uVar25 - 0x41U < 0x1a)),4);
        *puVar14 = (char)in_d3;
        puVar14[-2] = (char)in_d4;
        puVar14[1] = (char)((ulong)in_d3 >> 0x20);
        puVar14[-1] = (char)((ulong)in_d4 >> 0x20);
        puVar14 = puVar14 + -4;
      } while (uVar15 != 0);
      if (uVar17 == uVar13) goto LAB_00e2c3d8;
    }
    do {
      bVar4 = local_80[lVar8 + -1];
      lVar11 = lVar8 + -1;
      bVar2 = bVar4 | 0x20;
      if (0x19 < bVar4 - 0x41) {
        bVar2 = bVar4;
      }
      local_80[lVar8 + -1] = bVar2;
      lVar8 = lVar11;
    } while ((int)lVar11 != 0);
  }
LAB_00e2c3d8:
  FUN_0121c350(param_1,&local_80,0,0x7fffffff);
  FUN_0121c4d4(&local_80);
  return;
}

