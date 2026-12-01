// rea decompile_all
// name: FUN_00c193ec
// address: 0xc193ec
// body: available
// range: 0xc193ec-0xc19807 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_00c193ec(undefined8 *param_1,long param_2,uint *param_3)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  void *pvVar8;
  ulong uVar9;
  long *plVar10;
  uint uVar11;
  long lVar12;
  uint uVar13;
  undefined4 *local_c0;
  undefined4 local_b8;
  undefined1 auStack_b0 [16];
  void *local_a0;
  undefined8 local_98;
  void *local_90;
  undefined8 local_88;
  void *local_80;
  undefined8 local_78;
  int local_70 [2];
  undefined8 local_68;
  undefined8 uStack_60;
  pthread_mutex_t *local_58;
  undefined4 *local_50;
  undefined4 local_48;
  
  FUN_0132b0e0(&local_58,param_2 + 0x150);
                    /* try { // try from 00c19420 to 00c19427 has its CatchHandler @ 00c198b8 */
  FUN_0132b680(param_2);
  uVar4 = *(uint *)(param_2 + 0xd8);
  uVar2 = *param_3;
  uVar3 = param_3[1];
  if ((int)uVar4 < 1) {
    uVar11 = 0;
  }
  else {
    uVar11 = 0;
    uVar13 = uVar4;
    do {
      uVar6 = uVar13 >> 1;
      iVar7 = uVar6 + uVar11;
      uVar5 = *(uint *)(*(long *)(param_2 + 0xd0) + (long)iVar7 * 0x10 + 4);
      if (uVar5 == uVar3) {
        uVar5 = *(uint *)(*(long *)(param_2 + 0xd0) + (long)iVar7 * 0x10);
        bVar1 = uVar5 != uVar2 && uVar5 < uVar2;
      }
      else {
        bVar1 = (int)uVar5 < (int)uVar3;
      }
      uVar5 = uVar13 + ~uVar6;
      uVar13 = uVar6;
      if (bVar1) {
        uVar11 = iVar7 + 1;
        uVar13 = uVar5;
      }
    } while (0 < (int)uVar13);
  }
  if ((((uVar11 == uVar4) ||
       (lVar12 = *(long *)(param_2 + 0xd0),
       *(uint *)(lVar12 + (long)(int)uVar11 * 0x10 + 4) != uVar3)) ||
      (*(uint *)(lVar12 + (long)(int)uVar11 * 0x10) != uVar2)) ||
     (lVar12 = *(long *)(lVar12 + (long)(int)uVar11 * 0x10 + 8), lVar12 == 0)) {
                    /* try { // try from 00c19524 to 00c1952b has its CatchHandler @ 00c198b0 */
    FUN_0132b91c(param_2);
    local_70[0] = 0;
                    /* try { // try from 00c19534 to 00c19547 has its CatchHandler @ 00c198a0 */
    FUN_0121c350(auStack_b0,param_2 + 0xf0,0,0x7fffffff);
                    /* try { // try from 00c19550 to 00c19557 has its CatchHandler @ 00c19890 */
    FUN_0078413c(&local_a0,param_2 + 0x100);
                    /* try { // try from 00c19558 to 00c19563 has its CatchHandler @ 00c19880 */
    FUN_00c18d64(&local_c0,param_3);
    local_50 = &DAT_002bc31a;
    if (local_c0 != (undefined4 *)0x0) {
      local_50 = local_c0;
    }
    local_48 = local_b8;
                    /* try { // try from 00c19584 to 00c1958f has its CatchHandler @ 00c19870 */
    FUN_00963450(auStack_b0,&local_50);
    local_90 = (void *)((long)&local_88 + 4);
    local_88 = (ulong)local_88._5_3_ << 0x28;
    FUN_0121c688(&local_90,auStack_b0);
    local_78 = local_98;
    local_80 = local_a0;
    local_a0 = (void *)0x0;
    local_98 = 0;
                    /* try { // try from 00c195c4 to 00c195cf has its CatchHandler @ 00c19858 */
    uVar9 = FUN_0104ebb4(&local_90,local_70);
    if ((int)local_78 != 0) {
      iVar7 = (int)local_78 + -1;
      local_78 = CONCAT44(local_78._4_4_,iVar7);
      FUN_0121c4d4((void *)((long)local_80 + (long)iVar7 * 0x10));
      for (; iVar7 != 0; iVar7 = iVar7 + -1) {
        lVar12 = (long)(int)local_78;
        local_78._4_4_ = (int)((ulong)local_78 >> 0x20);
        local_78 = CONCAT44(local_78._4_4_,(int)(lVar12 + -1));
        FUN_0121c4d4((void *)((long)local_80 + (lVar12 + -1) * 0x10));
      }
    }
    if (local_78._4_4_ != 0) {
      memset(local_80,0,(long)local_78._4_4_ << 4);
    }
    if (local_80 != (void *)0x0) {
      operator_delete__(local_80);
    }
    local_80 = (void *)0xffffffffffffffff;
    local_78 = 0x3fffffff7fffffff;
    FUN_0121c4d4(&local_90);
    FUN_0121c4d4(&local_c0);
    if ((int)local_98 != 0) {
      iVar7 = (int)local_98 + -1;
      local_98 = CONCAT44(local_98._4_4_,iVar7);
      FUN_0121c4d4((void *)((long)local_a0 + (long)iVar7 * 0x10));
      for (; iVar7 != 0; iVar7 = iVar7 + -1) {
        lVar12 = (long)(int)local_98;
        local_98._4_4_ = (int)((ulong)local_98 >> 0x20);
        local_98 = CONCAT44(local_98._4_4_,(int)(lVar12 + -1));
        FUN_0121c4d4((void *)((long)local_a0 + (lVar12 + -1) * 0x10));
      }
    }
    if (local_98._4_4_ != 0) {
      memset(local_a0,0,(long)local_98._4_4_ << 4);
    }
    if (local_a0 != (void *)0x0) {
      operator_delete__(local_a0);
    }
    local_98 = 0x3fffffff7fffffff;
    local_a0 = (void *)0xffffffffffffffff;
    FUN_0121c4d4(auStack_b0);
    if ((uVar9 & 1) == 0) {
      *param_1 = 0;
    }
    else {
                    /* try { // try from 00c196d8 to 00c196df has its CatchHandler @ 00c19840 */
      plVar10 = operator_new(0x20);
      *param_1 = plVar10;
      plVar10[1] = 0;
      *plVar10 = 0;
      plVar10[3] = 0;
      plVar10[2] = 0;
      plVar10[2] = (long)plVar10 + 0x1c;
      if (local_70[0] != 3) {
        if (local_70[0] - 1U < 3) {
                    /* try { // try from 00c19710 to 00c19737 has its CatchHandler @ 00c19844 */
          FUN_01096c14(local_70);
        }
        local_68 = 0;
        uStack_60 = 0;
        local_70[0] = 3;
      }
      FUN_009b5f18(&local_90,&local_68);
      pvVar8 = (void *)*plVar10;
      lVar12 = plVar10[1];
      *plVar10 = (long)local_90;
      plVar10[1] = local_88;
      local_90 = pvVar8;
      local_88 = lVar12;
      FUN_0121c688(&local_80,plVar10 + 2);
      FUN_0121c4d4(&local_80);
      if ((int)local_88 != 0) {
        iVar7 = (int)local_88 + -1;
        local_88 = CONCAT44(local_88._4_4_,iVar7);
        FUN_006772d4((void *)((long)local_90 + (long)iVar7 * 0x10));
        for (; iVar7 != 0; iVar7 = iVar7 + -1) {
          lVar12 = (long)(int)local_88;
          local_88._4_4_ = (int)((ulong)local_88 >> 0x20);
          local_88 = CONCAT44(local_88._4_4_,(int)(lVar12 + -1));
          FUN_006772d4((void *)((long)local_90 + (lVar12 + -1) * 0x10));
        }
      }
      if (local_88._4_4_ != 0) {
        memset(local_90,0,(long)local_88._4_4_ << 4);
      }
      if (local_90 != (void *)0x0) {
        operator_delete__(local_90);
      }
    }
                    /* try { // try from 00c197dc to 00c197e3 has its CatchHandler @ 00c19854 */
    FUN_01096c14(local_70);
  }
  else {
                    /* try { // try from 00c194e0 to 00c194f3 has its CatchHandler @ 00c1982c */
    FUN_00c1bee8(param_2,param_3);
    pvVar8 = operator_new(0x20);
                    /* try { // try from 00c194f8 to 00c194ff has its CatchHandler @ 00c1981c */
    FUN_009aec8c(pvVar8,lVar12);
                    /* try { // try from 00c19508 to 00c19513 has its CatchHandler @ 00c1980c */
    FUN_0121c350((long)pvVar8 + 0x10,lVar12 + 0x10,0,0x7fffffff);
    *param_1 = pvVar8;
                    /* try { // try from 00c19518 to 00c1951f has its CatchHandler @ 00c19808 */
    FUN_0132b91c(param_2);
  }
                    /* try { // try from 00c197e8 to 00c197eb has its CatchHandler @ 00c198b4 */
  iVar7 = pthread_mutex_unlock(local_58);
  return iVar7;
}

