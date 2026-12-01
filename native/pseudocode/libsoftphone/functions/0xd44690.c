// rea decompile_all
// name: FUN_00d44690
// address: 0xd44690
// body: available
// range: 0xd44690-0xd448b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00d44690(long param_1,long param_2)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  uint uVar4;
  long lVar5;
  ulong uVar6;
  long *local_d0;
  undefined8 local_c8;
  undefined4 local_c0;
  undefined4 *local_b8;
  undefined8 local_b0;
  long local_a8;
  undefined8 uStack_a0;
  long local_98;
  undefined8 uStack_90;
  long local_88;
  undefined8 uStack_80;
  long *local_78;
  undefined4 *local_70;
  int local_68;
  
  uVar4 = *(uint *)(param_2 + 0xd0);
  if (uVar4 != 0) {
    uVar6 = 0;
    do {
      lVar5 = *(long *)(*(long *)(param_2 + 200) + uVar6 * 8);
      if (*(int *)(lVar5 + 8) != 0) {
        local_78 = operator_new(0x80);
        *local_78 = (long)local_78 + 0xc;
        local_78[1] = 0;
        local_78[2] = (long)local_78 + 0x1c;
        local_78[3] = 0;
        local_78[5] = 0;
        local_78[4] = 0;
        local_78[7] = 0;
        local_78[6] = 0;
        local_78[6] = (long)local_78 + 0x3c;
        local_78[8] = (long)local_78 + 0x4c;
        local_78[9] = 0;
        local_78[0xd] = 0;
        local_78[0xc] = 0;
        local_78[0xf] = 0;
        local_78[0xe] = 0;
        local_78[10] = (long)local_78 + 0x5c;
        local_78[0xb] = 0;
                    /* try { // try from 00d44774 to 00d44783 has its CatchHandler @ 00d448dc */
        FUN_0121cbc8(local_78,lVar5,0,0x7fffffff);
                    /* try { // try from 00d44788 to 00d447b3 has its CatchHandler @ 00d448e0 */
        FUN_0118259c(&local_70,lVar5 + 0x10);
        iVar1 = local_68;
        local_b8 = local_70;
        local_70 = &DAT_002bc31a;
        local_68 = 0;
        local_b0 = CONCAT44(local_b0._4_4_,iVar1);
        FUN_0121cc9c(local_78 + 2,&local_b8);
        uStack_90 = 0;
        uStack_80 = 0;
        uStack_a0 = 0;
        local_b0 = 0;
                    /* try { // try from 00d447e0 to 00d447eb has its CatchHandler @ 00d448cc */
        local_b8 = (undefined4 *)((long)&local_b0 + 4);
        local_a8 = (long)&uStack_a0 + 4;
        local_98 = (long)&uStack_90 + 4;
        local_88 = (long)&uStack_80 + 4;
        puVar2 = (undefined8 *)
                 FUN_0121cf68(&local_b8,
                              (*(int *)(lVar5 + 0x30) - *(int *)(lVar5 + 0x28)) +
                              (*(int *)(lVar5 + 0x20) - *(int *)(lVar5 + 0x18)),0);
        local_c8 = *puVar2;
        local_70 = *(undefined4 **)(lVar5 + 0x18);
        local_c0 = *(undefined4 *)(puVar2 + 1);
        local_68 = *(int *)(lVar5 + 0x20) - (int)local_70;
        uVar3 = FUN_0070e68c(&local_c8,&local_70);
        local_70 = *(undefined4 **)(lVar5 + 0x28);
        local_68 = *(int *)(lVar5 + 0x30) - (int)local_70;
        FUN_0070e430(uVar3,&local_70);
        if ((int)local_78[5] == *(int *)((long)local_78 + 0x2c)) {
                    /* try { // try from 00d4484c to 00d44867 has its CatchHandler @ 00d448c8 */
          FUN_00d608b0(local_78 + 4,(int)local_78[5],0,&local_b8,1);
        }
        else {
          FUN_00d607d4(local_78 + 4,&local_b8);
        }
        local_d0 = local_78;
        iVar1 = *(int *)(param_1 + 0x2a8);
        local_78 = (long *)0x0;
        if (iVar1 == *(int *)(param_1 + 0x2ac)) {
                    /* try { // try from 00d44884 to 00d44893 has its CatchHandler @ 00d448b8 */
          FUN_00d611b0(param_1 + 0x2a0,(long)iVar1,0,local_d0,1);
        }
        else {
          *(long **)(*(long *)(param_1 + 0x2a0) + (long)iVar1 * 8) = local_d0;
          *(int *)(param_1 + 0x2a8) = iVar1 + 1;
        }
        local_d0 = (long *)0x0;
        FUN_00d448f4(&local_d0);
        FUN_01206730(&local_b8);
        FUN_00d448f4(&local_78);
        uVar4 = *(uint *)(param_2 + 0xd0);
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 != uVar4);
  }
  return;
}

