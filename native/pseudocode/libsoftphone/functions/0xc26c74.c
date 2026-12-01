// rea decompile_all
// name: FUN_00c26c74
// address: 0xc26c74
// body: available
// range: 0xc26c74-0xc26f2f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c26c74(undefined8 *param_1,undefined8 param_2,long *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  long *plVar5;
  long *plVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  void *pvVar9;
  ulong uVar10;
  code *pcVar11;
  long lVar12;
  undefined1 local_80;
  undefined7 uStack_7f;
  long *local_78;
  void *local_70;
  undefined8 local_68;
  
  pcVar11 = *(code **)(*param_3 + 0x10);
  *param_1 = 0;
                    /* try { // try from 00c26cac to 00c26cb3 has its CatchHandler @ 00c26fb4 */
  plVar5 = (long *)(*pcVar11)(param_3);
                    /* try { // try from 00c26cbc to 00c26cc7 has its CatchHandler @ 00c26fa8 */
  if (((plVar5 == (long *)0x0) || (iVar2 = __strlen_chk(plVar5,0xffffffffffffffff), iVar2 != 0xc))
     || (*plVar5 != 0x516e61656c6f6f42 || (int)plVar5[1] != 0x79726575)) {
                    /* try { // try from 00c26d08 to 00c26d0f has its CatchHandler @ 00c26fac */
    plVar5 = (long *)(**(code **)(*param_3 + 0x10))(param_3);
                    /* try { // try from 00c26d18 to 00c26d23 has its CatchHandler @ 00c26fa4 */
    if (((plVar5 != (long *)0x0) && (iVar2 = __strlen_chk(plVar5,0xffffffffffffffff), iVar2 == 9))
       && (*plVar5 == 0x726575516d726554 && (char)plVar5[1] == 'y')) {
                    /* try { // try from 00c26d58 to 00c26d63 has its CatchHandler @ 00c26f64 */
      plVar5 = (long *)FUN_00f6ee54(param_3,1);
      local_70 = (void *)((ulong)local_70 & 0xffffffffffffff00);
      local_68 = plVar5;
                    /* try { // try from 00c26d70 to 00c26d77 has its CatchHandler @ 00c26f5c */
      plVar6 = operator_new(0x40);
                    /* try { // try from 00c26d7c to 00c26da3 has its CatchHandler @ 00c26f8c */
      uVar7 = FUN_00f5b55c(plVar5);
      uVar8 = FUN_00f5b564(plVar5);
      FUN_00f5b27c(plVar6,uVar7,uVar8,1);
      local_80 = 0;
      local_78 = plVar6;
                    /* try { // try from 00c26dac to 00c26db3 has its CatchHandler @ 00c26f4c */
      pvVar9 = operator_new(0x18);
                    /* try { // try from 00c26db8 to 00c26dbf has its CatchHandler @ 00c26f3c */
      FUN_00f70cc4(pvVar9,plVar6);
      *param_1 = pvVar9;
                    /* try { // try from 00c26dc8 to 00c26dcb has its CatchHandler @ 00c26f38 */
      iVar2 = FUN_00f7c3dc(plVar6 + 1);
      if (iVar2 == 0) {
        (**(code **)(*plVar6 + 8))(plVar6);
      }
                    /* try { // try from 00c26de4 to 00c26de7 has its CatchHandler @ 00c26f34 */
      iVar2 = FUN_00f7c3dc(plVar5 + 1);
      if (iVar2 == 0) {
        (**(code **)(*plVar5 + 8))(plVar5);
      }
    }
  }
  else {
                    /* try { // try from 00c26e00 to 00c26e07 has its CatchHandler @ 00c26f84 */
    pvVar9 = operator_new(0x20);
                    /* try { // try from 00c26e0c to 00c26e13 has its CatchHandler @ 00c26f74 */
    FUN_00f6018c(pvVar9,0);
                    /* try { // try from 00c26e14 to 00c26e1b has its CatchHandler @ 00c26f6c */
    uVar10 = FUN_00f608f8(param_3);
    if (uVar10 != 0) {
      local_70 = (void *)0x0;
      local_68 = (long *)0x0;
      iVar2 = (int)uVar10;
      if (iVar2 < 0) {
        local_68 = (long *)(uVar10 & 0xffffffff);
      }
      else if (iVar2 != 0) {
                    /* try { // try from 00c26e30 to 00c26e3b has its CatchHandler @ 00c26f30 */
        FUN_00c2a000(&local_70,uVar10 & 0xffffffff);
        iVar1 = (int)local_68;
        lVar12 = (long)(int)local_68;
        local_68 = (long *)CONCAT44(local_68._4_4_,iVar2);
        uVar3 = iVar2 - iVar1;
        if (uVar3 != 0) {
          memset((void *)((long)local_70 + lVar12 * 8),0,
                 -(ulong)(uVar3 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar3 << 3);
        }
      }
                    /* try { // try from 00c26e6c to 00c26e73 has its CatchHandler @ 00c26f30 */
      FUN_00f60b78(param_3,local_70);
      lVar12 = 0;
      do {
                    /* try { // try from 00c26e88 to 00c26e8f has its CatchHandler @ 00c26fc0 */
        uVar7 = FUN_00f60b68(*(undefined8 *)((long)local_70 + (lVar12 >> 0x1d)));
                    /* try { // try from 00c26e90 to 00c26e9b has its CatchHandler @ 00c26fbc */
        FUN_00c26c74(&local_80,param_2,uVar7);
        uVar7 = CONCAT71(uStack_7f,local_80);
                    /* try { // try from 00c26eac to 00c26ed7 has its CatchHandler @ 00c26fc4 */
        uVar3 = FUN_00f61508(*(undefined8 *)((long)local_70 + (lVar12 >> 0x20) * 8));
        uVar4 = FUN_00f6139c(*(undefined8 *)((long)local_70 + (lVar12 >> 0x20) * 8));
        FUN_00f60700(pvVar9,uVar7,1,uVar3 & 1,uVar4 & 1);
        uVar10 = uVar10 - 1;
        lVar12 = lVar12 + 0x100000000;
      } while (uVar10 != 0);
      uVar3 = local_68._4_4_;
      lVar12 = (long)(int)local_68._4_4_;
      local_68 = (long *)((ulong)local_68._4_4_ << 0x20);
      if (uVar3 != 0) {
        memset(local_70,0,lVar12 << 3);
      }
      if (local_70 != (void *)0x0) {
        operator_delete__(local_70);
      }
    }
    *param_1 = pvVar9;
  }
  return;
}

