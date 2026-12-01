// rea decompile_all
// name: FUN_00b15694
// address: 0xb15694
// body: available
// range: 0xb15694-0xb1582f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b15694(long param_1)

{
  int iVar1;
  int iVar2;
  long lVar3;
  undefined8 *puVar4;
  ulong uVar5;
  undefined8 uVar6;
  undefined **local_a0;
  long lStack_98;
  undefined1 *local_90;
  undefined8 uStack_88;
  undefined4 local_80;
  undefined3 uStack_7c;
  long *local_78;
  undefined **local_70;
  long lStack_68;
  code *local_60;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined3 uStack_4c;
  undefined ***local_48;
  
  lVar3 = FUN_00bb83f4();
  FUN_009f5520(&local_70,param_1 + 0xb8);
                    /* try { // try from 00b156cc to 00b156d7 has its CatchHandler @ 00b15860 */
  iVar2 = FUN_00b02cf8(lVar3 + 0x10,&local_70);
  iVar1 = *(int *)(lVar3 + 0x18);
  FUN_0121c4d4(&local_70);
  if (iVar2 != iVar1) {
    puVar4 = operator_new(0x58);
    puVar4[8] = 0;
    puVar4[9] = 0;
    puVar4[10] = 0;
    *(undefined1 *)((long)puVar4 + 0x44) = 0;
    puVar4[1] = 0;
    *puVar4 = 0;
    puVar4[3] = 0;
    puVar4[2] = 0;
    puVar4[5] = 0;
    puVar4[4] = 0;
    puVar4[7] = 0;
    puVar4[6] = 0;
    puVar4[7] = (undefined1 *)((long)puVar4 + 0x44);
    FUN_00b14d24(param_1 + 0x1208,puVar4);
    local_80 = 0;
    uStack_7c = 0;
    local_a0 = &PTR_LAB_013d98c8;
    local_90 = &LAB_00b14db4;
    uStack_88 = 0;
    lStack_98 = param_1;
    local_78 = (long *)&local_a0;
                    /* try { // try from 00b1575c to 00b15767 has its CatchHandler @ 00b15838 */
    uVar5 = FUN_00b1c2fc(*(undefined8 *)(param_1 + 0x1208),param_1 + 0xb8,&local_a0);
    if (local_78 != (long *)0x0) {
                    /* try { // try from 00b1577c to 00b15783 has its CatchHandler @ 00b15830 */
      (**(code **)(*local_78 + 0x18))(local_78,&local_a0);
      local_78 = (long *)0x0;
    }
    if ((uVar5 & 1) != 0) {
      lVar3 = *(long *)(param_1 + 0x1208);
      uVar6 = FUN_012374b4();
      *(undefined8 *)(param_1 + 0x1318) = uVar6;
      FUN_0121cbc8(param_1 + 0x1320,lVar3 + 0x38,0,0x7fffffff);
      return;
    }
    FUN_00b14d24(param_1 + 0x1208,0);
  }
  uStack_4c = 0;
  uStack_50 = 0;
  local_70 = &PTR_LAB_013d9908;
  local_60 = FUN_00b15694;
  uStack_58 = 0;
                    /* try { // try from 00b157e8 to 00b157ff has its CatchHandler @ 00b1584c */
  lStack_68 = param_1;
  local_48 = &local_70;
  FUN_00904750(&local_70,1000,1,param_1,0);
  if (local_48 != (undefined ***)0x0) {
                    /* try { // try from 00b15810 to 00b15817 has its CatchHandler @ 00b15834 */
    (*(code *)(*local_48)[3])(local_48,&local_70);
  }
  return;
}

