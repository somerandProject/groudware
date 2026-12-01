// rea decompile_all
// name: FUN_00c18fd8
// address: 0xc18fd8
// body: available
// range: 0xc18fd8-0xc1935f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_00c18fd8(long param_1,undefined8 param_2)

{
  int iVar1;
  ulong uVar2;
  long *plVar3;
  undefined8 uVar4;
  void *pvVar5;
  long lVar6;
  long *local_c0;
  long *local_b8;
  undefined4 local_b0;
  undefined1 auStack_a8 [16];
  void *local_98;
  undefined8 local_90;
  void *local_88;
  undefined8 local_80;
  void *local_78;
  undefined8 local_70;
  int local_68 [2];
  undefined8 local_60;
  undefined8 uStack_58;
  long *local_50;
  undefined4 local_48;
  
  if (*(char *)(param_1 + 0x130) == '\0') {
    lVar6 = FUN_00c198d4();
    if (lVar6 == 0) {
      local_68[0] = 0;
                    /* try { // try from 00c19020 to 00c19033 has its CatchHandler @ 00c193c4 */
      FUN_0121c350(auStack_a8,param_1 + 0xf0,0,0x7fffffff);
                    /* try { // try from 00c1903c to 00c19043 has its CatchHandler @ 00c193b4 */
      FUN_0078413c(&local_98,param_1 + 0x100);
                    /* try { // try from 00c19044 to 00c1904f has its CatchHandler @ 00c193a4 */
      FUN_00c18d64(&local_b8,param_2);
      local_50 = (long *)&DAT_002bc31a;
      if (local_b8 != (long *)0x0) {
        local_50 = local_b8;
      }
      local_48 = local_b0;
                    /* try { // try from 00c19070 to 00c1907b has its CatchHandler @ 00c19394 */
      FUN_00963450(auStack_a8,&local_50);
      local_88 = (void *)((long)&local_80 + 4);
      local_80 = (ulong)local_80._5_3_ << 0x28;
      FUN_0121c688(&local_88,auStack_a8);
      local_70 = local_90;
      local_78 = local_98;
      local_98 = (void *)0x0;
      local_90 = 0;
                    /* try { // try from 00c190b0 to 00c190bb has its CatchHandler @ 00c1937c */
      uVar2 = FUN_0104ebb4(&local_88,local_68);
      if ((int)local_70 != 0) {
        iVar1 = (int)local_70 + -1;
        local_70 = CONCAT44(local_70._4_4_,iVar1);
        FUN_0121c4d4((void *)((long)local_78 + (long)iVar1 * 0x10));
        for (; iVar1 != 0; iVar1 = iVar1 + -1) {
          lVar6 = (long)(int)local_70;
          local_70._4_4_ = (int)((ulong)local_70 >> 0x20);
          local_70 = CONCAT44(local_70._4_4_,(int)(lVar6 + -1));
          FUN_0121c4d4((void *)((long)local_78 + (lVar6 + -1) * 0x10));
        }
      }
      if (local_70._4_4_ != 0) {
        memset(local_78,0,(long)local_70._4_4_ << 4);
      }
      if (local_78 != (void *)0x0) {
        operator_delete__(local_78);
      }
      local_78 = (void *)0xffffffffffffffff;
      local_70 = 0x3fffffff7fffffff;
      FUN_0121c4d4(&local_88);
      FUN_0121c4d4(&local_b8);
      if ((int)local_90 != 0) {
        iVar1 = (int)local_90 + -1;
        local_90 = CONCAT44(local_90._4_4_,iVar1);
        FUN_0121c4d4((void *)((long)local_98 + (long)iVar1 * 0x10));
        for (; iVar1 != 0; iVar1 = iVar1 + -1) {
          lVar6 = (long)(int)local_90;
          local_90._4_4_ = (int)((ulong)local_90 >> 0x20);
          local_90 = CONCAT44(local_90._4_4_,(int)(lVar6 + -1));
          FUN_0121c4d4((void *)((long)local_98 + (lVar6 + -1) * 0x10));
        }
      }
      if (local_90._4_4_ != 0) {
        memset(local_98,0,(long)local_90._4_4_ << 4);
      }
      if (local_98 != (void *)0x0) {
        operator_delete__(local_98);
      }
      local_90 = 0x3fffffff7fffffff;
      local_98 = (void *)0xffffffffffffffff;
      FUN_0121c4d4(auStack_a8);
      if ((uVar2 & 1) == 0) {
        lVar6 = 0;
      }
      else {
                    /* try { // try from 00c191c4 to 00c191cb has its CatchHandler @ 00c19370 */
        plVar3 = operator_new(0x20);
        plVar3[1] = 0;
        *plVar3 = 0;
        plVar3[3] = 0;
        plVar3[2] = 0;
        plVar3[2] = (long)plVar3 + 0x1c;
        local_50 = plVar3;
        if (local_68[0] != 3) {
          if (local_68[0] - 1U < 3) {
                    /* try { // try from 00c191fc to 00c19223 has its CatchHandler @ 00c19374 */
            FUN_01096c14(local_68);
          }
          local_60 = 0;
          uStack_58 = 0;
          local_68[0] = 3;
        }
        FUN_009b5ad4(&local_88,&local_60);
        pvVar5 = (void *)*plVar3;
        lVar6 = plVar3[1];
        *plVar3 = (long)local_88;
        plVar3[1] = local_80;
        local_88 = pvVar5;
        local_80 = lVar6;
        FUN_0121c688(&local_78,plVar3 + 2);
        FUN_0121c4d4(&local_78);
        if ((int)local_80 != 0) {
          iVar1 = (int)local_80 + -1;
          local_80 = CONCAT44(local_80._4_4_,iVar1);
          FUN_006772d4((void *)((long)local_88 + (long)iVar1 * 0x10));
          for (; iVar1 != 0; iVar1 = iVar1 + -1) {
            lVar6 = (long)(int)local_80;
            local_80._4_4_ = (int)((ulong)local_80 >> 0x20);
            local_80 = CONCAT44(local_80._4_4_,(int)(lVar6 + -1));
            FUN_006772d4((void *)((long)local_88 + (lVar6 + -1) * 0x10));
          }
        }
        if (local_80._4_4_ != 0) {
          memset(local_88,0,(long)local_80._4_4_ << 4);
        }
        if (local_88 != (void *)0x0) {
          operator_delete__(local_88);
        }
        local_c0 = local_50;
        local_50 = (long *)0x0;
                    /* try { // try from 00c192cc to 00c192db has its CatchHandler @ 00c19360 */
        FUN_00c199f4(param_1,param_2,&local_c0);
        plVar3 = local_c0;
        if (local_c0 != (long *)0x0) {
          FUN_0121c4d4(local_c0 + 2);
          FUN_009af034(plVar3);
          operator_delete(plVar3);
        }
        local_c0 = (long *)0xffffffffffffffff;
                    /* try { // try from 00c19304 to 00c1932f has its CatchHandler @ 00c193cc */
        lVar6 = FUN_00c198d4(param_1,param_2);
        uVar4 = FUN_009acf04(param_1 + 0xe0,param_2);
        FUN_0121cbc8(uVar4,lVar6 + 0x10,0,0x7fffffff);
      }
                    /* try { // try from 00c19338 to 00c1933f has its CatchHandler @ 00c19378 */
      FUN_01096c14(local_68);
    }
  }
  else {
    lVar6 = 0;
  }
  return lVar6;
}

