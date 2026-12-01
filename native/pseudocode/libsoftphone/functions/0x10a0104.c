// rea decompile_all
// name: FUN_010a0104
// address: 0x10a0104
// body: available
// range: 0x10a0104-0x10a05af inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_010a0104(undefined8 *param_1,long *param_2,long *param_3)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  int iVar4;
  uint uVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  size_t sVar9;
  int iVar10;
  ulong uVar11;
  void *pvVar12;
  void *pvVar13;
  uint uVar14;
  ulong uVar15;
  int iVar16;
  ulong uVar17;
  int iVar18;
  long lVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  long local_b8;
  int local_b0;
  undefined8 *local_a8;
  void *local_a0;
  undefined8 uStack_98;
  long local_90;
  undefined8 uStack_88;
  void *local_80;
  undefined8 local_78;
  long local_70;
  uint local_68;
  
  lVar19 = *param_2;
  bVar6 = true;
  uVar11 = (ulong)*(uint *)(param_3 + 1);
  uStack_88 = 0;
  local_90 = 0;
  local_78 = 0;
  local_80 = (void *)0x0;
  uStack_98 = 0;
  local_a0 = (void *)0x0;
  uVar5 = *(uint *)(param_2 + 1);
LAB_010a0158:
  uVar14 = uVar5;
  iVar18 = 0;
  do {
    iVar10 = (int)uVar11;
    if (iVar10 == 0) {
      iVar16 = 0;
    }
    else {
      iVar4 = uVar14 - iVar18;
      if (iVar4 < iVar10) {
LAB_010a017c:
        iVar16 = iVar4;
      }
      else {
        iVar16 = 0;
        uVar15 = uVar11;
        do {
          uVar15 = (long)(int)uVar15 - 1;
          if (*(char *)(lVar19 + iVar18 + (long)(int)uVar15 + (long)iVar16) !=
              *(char *)(*param_3 + uVar15)) {
            if (iVar16 == iVar4 - iVar10) goto LAB_010a017c;
            iVar16 = iVar16 + 1;
            uVar15 = uVar11 & 0xffffffff;
          }
        } while ((int)uVar15 != 0);
      }
    }
    uVar2 = iVar16 + iVar18;
    if (uVar2 == uVar14) goto LAB_010a0524;
    uVar5 = uVar2 - 2;
    if (((1 < (int)uVar2) && (*(char *)(lVar19 + (ulong)(uVar2 - 1)) == '-')) &&
       (*(char *)(lVar19 + (ulong)uVar5) == '-')) break;
    iVar18 = uVar2 + 1;
  } while( true );
  if (bVar6) {
    bVar7 = true;
  }
  else if (uVar2 < 4) {
    bVar7 = false;
  }
  else {
    bVar7 = *(short *)(lVar19 + (ulong)(uVar2 - 4)) == 0xa0d;
  }
  lVar1 = (long)(int)uVar2 + (long)iVar10;
  if ((int)(uVar14 - (int)lVar1) < 2) {
    bVar8 = false;
  }
  else {
    bVar8 = *(short *)(lVar19 + lVar1) == 0x2d2d;
  }
  if (bVar6) {
    if (uVar2 != 2) {
      local_70 = lVar19;
      if ((uVar5 < 2) || (local_68 = uVar2 - 4, *(short *)(lVar19 + (ulong)local_68) != 0xa0d)) {
                    /* try { // try from 010a02d8 to 010a02e3 has its CatchHandler @ 010a05d0 */
        local_68 = uVar5;
        FUN_0070e558(&local_a0,&local_70);
      }
      else {
                    /* try { // try from 010a0498 to 010a04a3 has its CatchHandler @ 010a05d0 */
        FUN_0070e558(&local_a0,&local_70);
      }
    }
  }
  else {
                    /* try { // try from 010a025c to 010a0263 has its CatchHandler @ 010a05d0 */
    local_a8 = operator_new(0x28);
    local_a8[4] = 0;
    local_a8[1] = 0;
    *local_a8 = 0;
    local_a8[3] = 0;
    local_a8[2] = 0;
    if ((int)uStack_88 == uStack_88._4_4_) {
                    /* try { // try from 010a0288 to 010a0297 has its CatchHandler @ 010a05bc */
      FUN_00a6f8b4(&local_90,(long)(int)uStack_88,0,local_a8,1);
    }
    else {
      *(undefined8 **)(local_90 + (long)(int)uStack_88 * 8) = local_a8;
      uStack_88 = CONCAT44(uStack_88._4_4_,(int)uStack_88 + 1);
    }
    local_a8 = (undefined8 *)0x0;
    FUN_00a5ef2c(&local_a8);
    iVar18 = -4;
    if (!bVar7) {
      iVar18 = -2;
    }
    iVar18 = iVar18 + uVar2;
    if (3 < iVar18) {
      iVar10 = 0;
      uVar11 = 4;
      do {
        uVar15 = (long)(int)uVar11 - 1;
        if (*(char *)(lVar19 + (long)(int)uVar15 + (long)iVar10) !=
            "xsd:string"[(long)(int)uVar11 + 10]) {
          if (iVar10 == iVar18 + -4) goto LAB_010a03a8;
          iVar10 = iVar10 + 1;
          uVar15 = 4;
        }
        uVar11 = uVar15 & 0xffffffff;
      } while ((int)uVar15 != 0);
      if (iVar10 != iVar18) {
        uVar5 = iVar18 - (iVar10 + 4);
        if (uVar5 != 0) {
          local_70 = lVar19 + (iVar10 + 4);
                    /* try { // try from 010a039c to 010a03a3 has its CatchHandler @ 010a05b4 */
          local_68 = uVar5;
          FUN_0070e558(*(long *)(local_90 + (long)(int)uStack_88 * 8 + -8) + 0x10,&local_70);
        }
        iVar18 = iVar10 + 2;
      }
    }
LAB_010a03a8:
    local_b0 = iVar18;
                    /* try { // try from 010a03c0 to 010a03c7 has its CatchHandler @ 010a05cc */
    local_b8 = lVar19;
    uVar11 = FUN_00cca4b8(*(undefined8 *)(local_90 + (long)(int)uStack_88 * 8 + -8),&local_b8);
    if ((uVar11 & 1) == 0) {
                    /* try { // try from 010a03d4 to 010a03df has its CatchHandler @ 010a05b8 */
      FUN_00a6e504(&local_90,(int)uStack_88 + -1,1);
    }
  }
  uVar11 = (ulong)(int)param_3[1];
  lVar1 = uVar11 + (long)(int)uVar2;
  iVar10 = uVar14 - (int)lVar1;
  lVar3 = 2;
  iVar18 = iVar10 + -2;
  if (!bVar8) {
    lVar3 = 0;
    iVar18 = iVar10;
  }
  lVar3 = lVar19 + lVar1 + lVar3;
  if (iVar18 < 2) {
LAB_010a0418:
    iVar10 = iVar18;
  }
  else {
    iVar10 = 0;
    uVar15 = 2;
    do {
      uVar17 = (long)(int)uVar15 - 1;
      if (*(char *)(lVar3 + (long)(int)uVar17 + (long)iVar10) !=
          "not honoring the delete - original sender %{} differs from %{}\n"
          [(long)(int)uVar15 + 0x3f]) {
        if (iVar10 == iVar18 + -2) goto LAB_010a0418;
        iVar10 = iVar10 + 1;
        uVar17 = 2;
      }
      uVar15 = uVar17 & 0xffffffff;
    } while ((int)uVar17 != 0);
  }
  uVar5 = iVar18 - iVar10;
  bVar6 = false;
  lVar19 = lVar3 + iVar10 + (ulong)(1 < (int)uVar5) * 2;
  if (1 < (int)uVar5) {
    uVar5 = uVar5 - 2;
  }
  if (bVar8) {
    if (uVar5 != 0) {
                    /* try { // try from 010a04bc to 010a04c3 has its CatchHandler @ 010a05b0 */
      local_70 = lVar19;
      local_68 = uVar5;
      FUN_0070e558(&local_80,&local_70);
    }
    pvVar12 = (void *)*param_1;
    *param_1 = local_a0;
    uVar20 = param_1[1];
    param_1[1] = uStack_98;
    lVar19 = param_1[2];
    param_1[2] = local_90;
    uVar21 = param_1[3];
    param_1[3] = uStack_88;
    pvVar13 = (void *)param_1[4];
    param_1[4] = local_80;
    param_1[5] = local_78;
    local_78 = (ulong)*(uint *)((long)param_1 + 0x2c) << 0x20;
    local_a0 = pvVar12;
    uStack_98 = uVar20;
    local_90 = lVar19;
    uStack_88 = uVar21;
    local_80 = pvVar13;
LAB_010a0524:
    uVar5 = local_78._4_4_;
    sVar9 = (size_t)(int)local_78._4_4_;
    local_78 = (ulong)local_78._4_4_ << 0x20;
    if (uVar5 != 0) {
      memset(local_80,0,sVar9);
    }
    if (local_80 != (void *)0x0) {
      operator_delete__(local_80);
    }
    local_80 = (void *)0xffffffffffffffff;
    local_78 = 0x3fffffff7fffffff;
    FUN_00a6e48c(&local_90);
    uVar5 = uStack_98._4_4_;
    sVar9 = (size_t)(int)uStack_98._4_4_;
    uStack_98 = (ulong)uStack_98._4_4_ << 0x20;
    if (uVar5 != 0) {
      memset(local_a0,0,sVar9);
    }
    if (local_a0 != (void *)0x0) {
      operator_delete__(local_a0);
    }
    return uVar2 != uVar14;
  }
  goto LAB_010a0158;
}

