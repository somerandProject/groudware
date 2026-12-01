// rea decompile_all
// name: FUN_00b11758
// address: 0xb11758
// body: available
// range: 0xb11758-0xb1191f inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00b11758(long *param_1,long param_2,undefined8 *param_3,long param_4,uint param_5)

{
  int iVar1;
  void *pvVar2;
  long *plVar3;
  undefined8 uVar4;
  long lVar5;
  void *pvVar6;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined7 uStack_68;
  undefined1 local_61;
  undefined7 uStack_60;
  long *local_58;
  undefined8 local_50;
  long *local_48;
  long *local_28;
  
  *param_1 = 0;
  if ((param_5 & 1) != 0) {
                    /* try { // try from 00b1178c to 00b1179b has its CatchHandler @ 00b11970 */
    FUN_00b11144(param_2,*param_3);
  }
  pvVar2 = operator_new(0x60);
  local_50 = *(undefined8 *)(param_2 + 0x1338);
  local_48 = *(long **)(param_2 + 0x1340);
  if (local_48 != (long *)0x0) {
    FUN_013a0a00(1,local_48 + 1);
  }
  local_28 = (long *)*param_3;
  *param_3 = 0;
                    /* try { // try from 00b117c8 to 00b117d7 has its CatchHandler @ 00b11938 */
  FUN_00b57f6c(pvVar2,&local_50,&local_28);
  pvVar6 = (void *)*param_1;
  *param_1 = (long)pvVar2;
  if ((pvVar6 != pvVar2) && (pvVar6 != (void *)0x0)) {
    FUN_00b580fc(pvVar6);
    operator_delete(pvVar6);
  }
  if (local_28 != (long *)0x0) {
    (**(code **)(*local_28 + 8))();
  }
  plVar3 = local_48;
  local_28 = (long *)0xffffffffffffffff;
  if ((local_48 != (long *)0x0) && (iVar1 = FUN_013a0a00(0xffffffff,local_48 + 1), iVar1 == 1)) {
                    /* try { // try from 00b1183c to 00b11843 has its CatchHandler @ 00b11920 */
    (**(code **)(*plVar3 + 0x10))(plVar3);
    iVar1 = FUN_013a0a00(0xffffffff,(long)plVar3 + 0xc);
    if (iVar1 == 1) {
      (**(code **)(*plVar3 + 8))(plVar3);
    }
  }
  plVar3 = *(long **)(param_4 + 0x28);
  lVar5 = *param_1;
  local_58 = (long *)0x0;
  uStack_78 = 0;
  local_80 = 0;
  uStack_68 = 0;
  uStack_70 = 0;
  local_61 = 0;
  uStack_60 = 0;
  if (plVar3 != (long *)0x0) {
                    /* try { // try from 00b1188c to 00b11893 has its CatchHandler @ 00b11970 */
    local_58 = (long *)(**(code **)(*plVar3 + 8))(plVar3,&local_80);
  }
  plVar3 = *(long **)(lVar5 + 0x40);
  if (plVar3 != local_58) {
    if (plVar3 != (long *)0x0) {
                    /* try { // try from 00b118b4 to 00b118db has its CatchHandler @ 00b11928 */
      (**(code **)(*plVar3 + 0x18))(plVar3,lVar5 + 0x18);
      *(undefined8 *)(lVar5 + 0x40) = 0;
    }
    if (local_58 == (long *)0x0) goto LAB_00b11900;
    uVar4 = (**(code **)(*local_58 + 8))(local_58,lVar5 + 0x18);
    *(undefined8 *)(lVar5 + 0x40) = uVar4;
  }
  if (local_58 != (long *)0x0) {
                    /* try { // try from 00b118f4 to 00b118fb has its CatchHandler @ 00b11924 */
    (**(code **)(*local_58 + 0x18))(local_58,&local_80);
    local_58 = (long *)0x0;
  }
LAB_00b11900:
                    /* try { // try from 00b11904 to 00b11907 has its CatchHandler @ 00b11970 */
  FUN_00b581f8(*param_1);
  return;
}

