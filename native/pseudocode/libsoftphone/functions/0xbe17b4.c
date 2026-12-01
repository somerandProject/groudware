// rea decompile_all
// name: FUN_00be17b4
// address: 0xbe17b4
// body: available
// range: 0xbe17b4-0xbe1abf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_00be17b4(long param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  long lVar6;
  long *local_e8;
  undefined1 local_e0 [8];
  long *local_d8;
  undefined4 local_d0;
  undefined1 auStack_c8 [16];
  void *local_b8;
  undefined8 local_b0;
  undefined4 *local_a8;
  undefined4 local_a0;
  int local_9c;
  undefined1 auStack_98 [16];
  void *local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined4 *local_70;
  uint local_68;
  
  local_78 = 0;
  iVar1 = FUN_00fbf53c(*(undefined8 *)(param_1 + 0x110),"SELECT * FROM quickDialImages;",0xffffffff,
                       &local_78,0);
  if (iVar1 == 0) {
    lVar6 = *(long *)(DAT_014693a0 + 0x750);
    FUN_0121c350(auStack_98,lVar6 + 8,0,0x7fffffff);
                    /* try { // try from 00be1830 to 00be1837 has its CatchHandler @ 00be1ac0 */
    FUN_0078413c(&local_88,lVar6 + 0x18);
                    /* try { // try from 00be1838 to 00be183f has its CatchHandler @ 00be1ac8 */
    FUN_01234dc0(auStack_98);
                    /* try { // try from 00be1868 to 00be186b has its CatchHandler @ 00be1b28 */
    while (iVar2 = FUN_00fb8884(local_78), iVar2 == 100) {
                    /* try { // try from 00be187c to 00be1883 has its CatchHandler @ 00be1b24 */
      puVar4 = (undefined4 *)FUN_00fba530(local_78,0);
                    /* try { // try from 00be188c to 00be1893 has its CatchHandler @ 00be1b20 */
      uVar3 = FUN_00fb9d80(local_78,1);
                    /* try { // try from 00be189c to 00be18b3 has its CatchHandler @ 00be1b2c */
      uVar5 = FUN_00fb9c68(local_78,1);
      FUN_008f0b54(&local_a8,uVar5,uVar3);
      uVar5 = *(undefined8 *)(DAT_014693a0 + 0x750);
      if (puVar4 == (undefined4 *)0x0) {
        local_68 = 0;
        puVar4 = &DAT_002bc31a;
      }
      else {
                    /* try { // try from 00be18c0 to 00be18cb has its CatchHandler @ 00be1acc */
        local_68 = __strlen_chk(puVar4,0xffffffffffffffff);
        local_68 = local_68 & ((int)local_68 >> 0x1f ^ 0xffffffffU);
      }
      local_e0 = (undefined1  [8])0x0;
                    /* try { // try from 00be18e8 to 00be18f3 has its CatchHandler @ 00be1b08 */
      local_e8 = (long *)(local_e0 + 4);
      local_70 = puVar4;
      FUN_01237adc(&local_e8,&local_70);
      local_d8 = (long *)&DAT_002bc31a;
      if (local_e8 != (long *)0x0) {
        local_d8 = local_e8;
      }
      local_d0 = local_e0._0_4_;
                    /* try { // try from 00be190c to 00be191b has its CatchHandler @ 00be1b04 */
      FUN_00b2035c(auStack_c8,uVar5,&local_d8);
      FUN_0121c4d4(&local_e8);
                    /* try { // try from 00be1934 to 00be1943 has its CatchHandler @ 00be1af0 */
      (**(code **)(**(long **)(DAT_014693a0 + 0x750) + 0x18))
                (&local_e8,*(long **)(DAT_014693a0 + 0x750),auStack_c8,1);
      local_70 = local_a8;
      local_68 = local_a0;
                    /* try { // try from 00be1960 to 00be1967 has its CatchHandler @ 00be1ad0 */
      (**(code **)(*local_e8 + 0x18))(local_e8,&local_70);
      if (local_e8 != (long *)0x0) {
        (**(code **)(*local_e8 + 8))();
      }
      if ((int)local_b0 != 0) {
        iVar2 = (int)local_b0 + -1;
        local_b0 = CONCAT44(local_b0._4_4_,iVar2);
        FUN_0121c4d4((void *)((long)local_b8 + (long)iVar2 * 0x10));
        for (; iVar2 != 0; iVar2 = iVar2 + -1) {
          lVar6 = (long)(int)local_b0;
          local_b0._4_4_ = (int)((ulong)local_b0 >> 0x20);
          local_b0 = CONCAT44(local_b0._4_4_,(int)(lVar6 + -1));
          FUN_0121c4d4((void *)((long)local_b8 + (lVar6 + -1) * 0x10));
        }
      }
      if (local_b0._4_4_ != 0) {
        memset(local_b8,0,(long)local_b0._4_4_ << 4);
      }
      if (local_b8 != (void *)0x0) {
        operator_delete__(local_b8);
      }
      local_b8 = (void *)0xffffffffffffffff;
      local_b0 = 0x3fffffff7fffffff;
      FUN_0121c4d4(auStack_c8);
      local_a0 = 0;
      if (local_9c != 0) {
        memset(local_a8,0,(long)local_9c);
      }
      if (local_a8 != (undefined4 *)0x0) {
        operator_delete__(local_a8);
      }
    }
                    /* try { // try from 00be1a18 to 00be1a1b has its CatchHandler @ 00be1ac8 */
    FUN_00fb7518(local_78);
    if ((int)local_80 != 0) {
      iVar2 = (int)local_80 + -1;
      local_80 = CONCAT44(local_80._4_4_,iVar2);
      FUN_0121c4d4((void *)((long)local_88 + (long)iVar2 * 0x10));
      for (; iVar2 != 0; iVar2 = iVar2 + -1) {
        lVar6 = (long)(int)local_80;
        local_80._4_4_ = (int)((ulong)local_80 >> 0x20);
        local_80 = CONCAT44(local_80._4_4_,(int)(lVar6 + -1));
        FUN_0121c4d4((void *)((long)local_88 + (lVar6 + -1) * 0x10));
      }
    }
    if (local_80._4_4_ != 0) {
      memset(local_88,0,(long)local_80._4_4_ << 4);
    }
    if (local_88 != (void *)0x0) {
      operator_delete__(local_88);
    }
    local_80 = 0x3fffffff7fffffff;
    local_88 = (void *)0xffffffffffffffff;
    FUN_0121c4d4(auStack_98);
  }
  return iVar1 == 0;
}

