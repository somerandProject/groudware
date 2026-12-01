// rea decompile_all
// name: Softphone::Gui::AndroidContext::buildVideoCodecArray
// address: 0x8d34b8
// body: available
// range: 0x8d34b8-0x8d377b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* Softphone::Gui::AndroidContext::buildVideoCodecArray(ali::array_const_ref<char>) const */

void Softphone::Gui::AndroidContext::buildVideoCodecArray
               (undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined1 *puVar4;
  ulong uVar5;
  undefined8 uVar6;
  long lVar7;
  long *plVar8;
  undefined1 auStack_c8 [16];
  undefined1 auStack_b8 [16];
  undefined1 auStack_a8 [16];
  undefined1 auStack_98 [16];
  undefined8 *local_88;
  undefined8 local_80;
  char *local_78;
  int iStack_70;
  undefined4 uStack_6c;
  undefined8 local_68;
  char *local_60;
  undefined8 uStack_58;
  
  puVar3 = operator_new(0x10);
  *puVar3 = 0;
  puVar3[1] = 0;
  *param_1 = puVar3;
                    /* try { // try from 008d34ec to 008d34f7 has its CatchHandler @ 008d37f8 */
  iVar2 = FUN_006af304(&DAT_014a8e98);
  if (0x16 < iVar2) {
    uStack_58 = param_3[1];
    local_60 = (char *)*param_3;
    local_88 = (undefined8 *)0x0;
    local_80 = 0;
    local_78 = ",";
    iStack_70 = 1;
                    /* try { // try from 008d3520 to 008d3537 has its CatchHandler @ 008d37b4 */
    FUN_0121bea4(&local_88,&local_60,&local_78,0x7fffffff,1);
    if ((int)local_80 != 0) {
      puVar1 = local_88 + (long)(int)local_80 * 2;
      puVar3 = local_88;
      do {
        iStack_70 = *(int *)(puVar3 + 1);
        local_68 = 0;
        local_78 = "";
        if ((char *)*puVar3 != (char *)0x0) {
          local_78 = (char *)*puVar3;
        }
        uStack_58 = CONCAT44(uStack_6c,iStack_70);
                    /* try { // try from 008d35b4 to 008d360b has its CatchHandler @ 008d3800 */
        local_60 = local_78;
        uVar5 = FUN_01051e1c(&local_68,0xffffffff80000000,0x7fffffff,&local_60,&local_78);
        if (((uVar5 & 1) != 0) && (iStack_70 == 0)) {
          if ((int)local_68 == 0x6c) {
            local_60 = "video/x-vnd.on2.vp8";
            uStack_58._0_4_ = 0x13;
            plVar8 = (long *)*param_1;
                    /* try { // try from 008d3678 to 008d3683 has its CatchHandler @ 008d3800 */
            FUN_0121c414(auStack_b8,&local_60);
            local_60 = "video/x-vnd.on2.vp8";
            uStack_58 = CONCAT44(uStack_58._4_4_,0x13);
                    /* try { // try from 008d3694 to 008d369f has its CatchHandler @ 008d37c8 */
            uVar6 = FUN_0121c414(auStack_c8,&local_60);
                    /* try { // try from 008d36a0 to 008d36af has its CatchHandler @ 008d37b8 */
            FUN_008e207c(&local_60,uVar6,auStack_b8,auStack_c8);
            iVar2 = (int)plVar8[1];
            if (iVar2 == *(int *)((long)plVar8 + 0xc)) {
                    /* try { // try from 008d36c4 to 008d36d7 has its CatchHandler @ 008d377c */
              FUN_008e3f48(plVar8,(long)iVar2,0,local_60,1);
            }
            else {
              *(char **)(*plVar8 + (long)iVar2 * 8) = local_60;
              *(int *)(plVar8 + 1) = iVar2 + 1;
            }
            FUN_0121c4d4(auStack_c8);
            puVar4 = auStack_b8;
          }
          else {
            if ((int)local_68 != 99) goto LAB_008d3584;
            local_60 = "video/avc";
            uStack_58._0_4_ = 9;
            plVar8 = (long *)*param_1;
            FUN_0121c414(auStack_98,&local_60);
            local_60 = "video/avc";
            uStack_58 = CONCAT44(uStack_58._4_4_,9);
                    /* try { // try from 008d361c to 008d3627 has its CatchHandler @ 008d37e8 */
            uVar6 = FUN_0121c414(auStack_a8,&local_60);
                    /* try { // try from 008d3628 to 008d3637 has its CatchHandler @ 008d37d8 */
            FUN_008e1fb4(&local_60,uVar6,auStack_98,auStack_a8);
            iVar2 = (int)plVar8[1];
            if (iVar2 == *(int *)((long)plVar8 + 0xc)) {
                    /* try { // try from 008d364c to 008d365f has its CatchHandler @ 008d3798 */
              FUN_008e3f48(plVar8,(long)iVar2,0,local_60,1);
            }
            else {
              *(char **)(*plVar8 + (long)iVar2 * 8) = local_60;
              *(int *)(plVar8 + 1) = iVar2 + 1;
            }
            FUN_0121c4d4(auStack_a8);
            puVar4 = auStack_98;
          }
          FUN_0121c4d4(puVar4);
        }
LAB_008d3584:
        puVar3 = puVar3 + 2;
      } while (puVar3 != puVar1);
      if ((int)local_80 != 0) {
        iVar2 = (int)local_80 + -1;
        local_80 = CONCAT44(local_80._4_4_,iVar2);
        FUN_0121c4d4(local_88 + (long)iVar2 * 2);
        for (; iVar2 != 0; iVar2 = iVar2 + -1) {
          lVar7 = (long)(int)local_80;
          local_80._4_4_ = (int)((ulong)local_80 >> 0x20);
          local_80 = CONCAT44(local_80._4_4_,(int)(lVar7 + -1));
          FUN_0121c4d4(local_88 + (lVar7 + -1) * 2);
        }
      }
    }
    if (local_80._4_4_ != 0) {
      memset(local_88,0,(long)local_80._4_4_ << 4);
    }
    if (local_88 != (undefined8 *)0x0) {
      operator_delete__(local_88);
    }
  }
  return;
}

