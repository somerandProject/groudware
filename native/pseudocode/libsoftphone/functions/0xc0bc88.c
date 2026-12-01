// rea decompile_all
// name: FUN_00c0bc88
// address: 0xc0bc88
// body: available
// range: 0xc0bc88-0xc0be73 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00c0bc88(long param_1,long *param_2)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  long lVar4;
  uint uVar5;
  undefined **local_a0;
  long lStack_98;
  undefined1 *local_90;
  undefined8 uStack_88;
  undefined4 uStack_80;
  undefined3 uStack_7c;
  long *local_78;
  void *local_70;
  undefined8 local_68;
  char *local_60;
  undefined4 local_58;
  uint local_38;
  uint uStack_34;
  
  local_70 = (void *)0x0;
  local_68 = 0;
                    /* try { // try from 00c0bcb8 to 00c0bd17 has its CatchHandler @ 00c0be8c */
  iVar1 = FUN_00c13798((long *)(param_1 + 0x108),param_2 + 0x1a);
  if (iVar1 == *(int *)(param_1 + 0x110)) {
    lVar4 = 0;
  }
  else {
    lVar4 = *(long *)(*(long *)(param_1 + 0x108) + (long)iVar1 * 0x18 + 0x10);
  }
  local_58 = 0xf;
  local_60 = "this->find(key)";
  FUN_0107f7f8(lVar4 == 0,&local_60,"/builds/master/acrobits/ali/src/ali_array_map.h",0x4950000002f)
  ;
                    /* try { // try from 00c0bd18 to 00c0bd1f has its CatchHandler @ 00c0be88 */
  uVar2 = FUN_00c1a2fc(lVar4);
  uVar5 = 0;
  do {
    local_38 = uVar5 & ~(-1 << (ulong)(uVar2 & 0x1f));
                    /* try { // try from 00c0bd44 to 00c0bd53 has its CatchHandler @ 00c0bea0 */
    uStack_34 = uVar2;
    FUN_00c18eac(&local_60,lVar4,&local_38);
                    /* try { // try from 00c0bd54 to 00c0bd5f has its CatchHandler @ 00c0be90 */
    uVar3 = FUN_009acf04(&local_70,&local_38);
    FUN_0121cd54(uVar3,&local_60,0,0x7fffffff);
    FUN_0121c4d4(&local_60);
    uVar5 = uVar5 + 1;
  } while (1 << (ulong)(uVar2 & 0x1f) != uVar5);
  uStack_7c = 0;
  uStack_80 = 0;
  local_90 = &LAB_00c0c50c;
  uStack_88 = 0;
  local_a0 = &PTR_LAB_013de7b0;
                    /* try { // try from 00c0bdb4 to 00c0bdc3 has its CatchHandler @ 00c0be78 */
  lStack_98 = param_1;
  local_78 = (long *)&local_a0;
  (**(code **)(*param_2 + 0x10))(param_2,&local_70,&local_a0);
  if (local_78 != (long *)0x0) {
                    /* try { // try from 00c0bdd4 to 00c0bddb has its CatchHandler @ 00c0be74 */
    (**(code **)(*local_78 + 0x18))(local_78,&local_a0);
    local_78 = (long *)0x0;
  }
  if ((int)local_68 != 0) {
    iVar1 = (int)local_68 + -1;
    local_68 = CONCAT44(local_68._4_4_,iVar1);
    FUN_0121c4d4((long)local_70 + (long)iVar1 * 0x18 + 8);
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      lVar4 = (long)(int)local_68;
      local_68._4_4_ = (int)((ulong)local_68 >> 0x20);
      local_68 = CONCAT44(local_68._4_4_,(int)(lVar4 + -1));
      FUN_0121c4d4((long)local_70 + (lVar4 + -1) * 0x18 + 8);
    }
  }
  if (local_68._4_4_ != 0) {
    memset(local_70,0,(long)local_68._4_4_ * 0x18);
  }
  if (local_70 != (void *)0x0) {
    operator_delete__(local_70);
  }
  return;
}

