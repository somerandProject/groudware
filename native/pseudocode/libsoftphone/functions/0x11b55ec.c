// rea decompile_all
// name: FUN_011b55ec
// address: 0x11b55ec
// body: available
// range: 0x11b55ec-0x11b5873 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_011b55ec(long param_1)

{
  ushort *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  short sVar6;
  long *plVar7;
  long lVar8;
  long *plVar9;
  size_t sVar10;
  uint uVar11;
  void *local_70;
  undefined8 local_68;
  undefined8 local_60;
  void *local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined3 uStack_3c;
  long *local_38;
  
  uVar11 = *(uint *)(param_1 + 0x70);
  iVar2 = *(int *)(param_1 + 0x10);
  iVar3 = *(int *)(param_1 + 0x14);
  local_70 = (void *)0x0;
  local_68 = 0;
  if (*(uint *)(param_1 + 0x74) != uVar11) {
    do {
      while( true ) {
        uVar4 = *(uint *)(param_1 + 0x68);
        uVar5 = 0;
        if (uVar4 != 0) {
          uVar5 = uVar11 / uVar4;
        }
                    /* try { // try from 011b564c to 011b5657 has its CatchHandler @ 011b58b4 */
        sVar6 = FUN_011b5ccc(param_1,&local_70,
                             *(long *)(param_1 + 0x60) + (long)(int)(uVar11 - uVar5 * uVar4) * 0x10)
        ;
        if (sVar6 != -1 || (int)local_68 == 0) break;
        puVar1 = (ushort *)((long)local_70 + 3);
        local_58 = local_70;
        local_60 = (undefined **)CONCAT35(local_60._5_3_,0xff00000000);
        local_50._0_4_ = (int)local_68;
        local_50._4_4_ = local_68._4_4_;
        local_70 = (void *)0x0;
        local_68 = 0;
        uVar4 = ((*puVar1 & 0xff00) << 8 | (uint)*puVar1 << 0x18) >> 0x10;
        uVar11 = *(uint *)(param_1 + 0x100);
        local_60 = (undefined **)CONCAT44(local_60._4_4_,uVar4);
        if (uVar4 == uVar11) {
                    /* try { // try from 011b56a8 to 011b56b3 has its CatchHandler @ 011b58a4 */
          sVar6 = FUN_011b5ec4(param_1,*(undefined8 *)(param_1 + 0x120),&local_60);
LAB_011b56fc:
          if (sVar6 == -1) {
            if (((int)local_60 == *(int *)(param_1 + 0x100)) && (local_60._4_1_ == '\x14')) {
              *(undefined8 *)(param_1 + 0x138) = *(undefined8 *)(param_1 + 0x128);
              FUN_011b5bf4(param_1);
            }
                    /* try { // try from 011b5734 to 011b573f has its CatchHandler @ 011b58a0 */
            FUN_0118cddc(param_1,&local_60);
          }
        }
        else {
          if ((*(long *)(param_1 + 0x118) != 0) && (uVar4 == uVar11 - 1)) {
                    /* try { // try from 011b56cc to 011b56d7 has its CatchHandler @ 011b589c */
            sVar6 = FUN_011b5ec4(param_1,*(long *)(param_1 + 0x118),&local_60);
            goto LAB_011b56fc;
          }
          if ((*(long *)(param_1 + 0x128) != 0) && (uVar4 == uVar11 + 1)) {
                    /* try { // try from 011b56f0 to 011b56fb has its CatchHandler @ 011b5898 */
            sVar6 = FUN_011b5ec4(param_1,*(long *)(param_1 + 0x128),&local_60);
            goto LAB_011b56fc;
          }
        }
        uVar11 = local_50._4_4_;
        sVar10 = (size_t)(int)local_50._4_4_;
        local_50 = (code *)((ulong)local_50._4_4_ << 0x20);
        if (uVar11 != 0) {
          memset(local_58,0,sVar10);
        }
        if (local_58 != (void *)0x0) {
          operator_delete__(local_58);
        }
        uVar11 = *(uint *)(param_1 + 0x70);
      }
      uVar11 = *(int *)(param_1 + 0x70) + 1;
      *(uint *)(param_1 + 0x70) = uVar11;
    } while (*(uint *)(param_1 + 0x74) != uVar11);
    if (*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x10) != iVar3 - iVar2) {
                    /* try { // try from 011b5780 to 011b5783 has its CatchHandler @ 011b5874 */
      FUN_0109f05c(param_1 + 0x30);
    }
  }
  uStack_3c = 0;
  uStack_40 = 0;
  local_60 = &PTR_LAB_013f6698;
  local_38 = &local_60;
  local_50 = FUN_011b55ec;
  uStack_48 = 0;
  local_58 = (void *)param_1;
                    /* try { // try from 011b57ac to 011b57b3 has its CatchHandler @ 011b5888 */
  plVar7 = operator_new(0x48);
  *plVar7 = (long)&PTR_LAB_013b4b08;
  FUN_0109b820(plVar7 + 1);
  plVar7[8] = 0;
  *plVar7 = (long)&PTR_LAB_013ccaa8;
  plVar7[4] = 0;
  plVar7[3] = 0;
  plVar7[6] = 0;
  plVar7[5] = 0;
  *(undefined8 *)((long)plVar7 + 0x37) = 0;
  if (local_38 != (long *)0x0) {
                    /* try { // try from 011b5800 to 011b5803 has its CatchHandler @ 011b5878 */
    lVar8 = (**(code **)(*local_38 + 0x10))();
    plVar7[8] = lVar8;
  }
  plVar9 = *(long **)(param_1 + 0xa0);
  *(long **)(param_1 + 0xa0) = plVar7;
  plVar7[1] = (long)"/builds/master/acrobits/ali/src/ali_protocol_tls_record.cpp";
  plVar7[2] = 0x2210000003b;
  if ((plVar9 != plVar7) && (plVar9 != (long *)0x0)) {
    (**(code **)(*plVar9 + 8))();
  }
  uVar11 = local_68._4_4_;
  sVar10 = (size_t)(int)local_68._4_4_;
  local_68 = (ulong)local_68._4_4_ << 0x20;
  if (uVar11 != 0) {
    memset(local_70,0,sVar10);
  }
  if (local_70 != (void *)0x0) {
    operator_delete__(local_70);
  }
  return;
}

