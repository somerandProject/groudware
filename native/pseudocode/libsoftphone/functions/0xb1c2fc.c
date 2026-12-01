// rea decompile_all
// name: FUN_00b1c2fc
// address: 0xb1c2fc
// body: available
// range: 0xb1c2fc-0xb1c6bf inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_00b1c2fc(undefined8 *param_1,undefined8 param_2,long param_3)

{
  uint uVar1;
  undefined **ppuVar2;
  undefined8 *puVar3;
  uint uVar4;
  long *plVar5;
  undefined8 uVar6;
  ulong uVar7;
  size_t sVar8;
  long *plVar9;
  undefined **ppuVar10;
  undefined **local_100;
  undefined8 local_f8;
  undefined **local_f0;
  undefined8 local_e8;
  long *local_e0;
  undefined8 uStack_d8;
  char *local_d0;
  undefined4 local_c8;
  char *local_c0;
  undefined4 local_b8;
  undefined **local_b0;
  undefined8 local_a8;
  undefined1 *local_a0;
  undefined4 local_98;
  undefined1 local_94 [4];
  undefined1 auStack_90 [16];
  char *local_80;
  undefined8 local_78;
  undefined **local_70;
  undefined8 *local_68;
  undefined1 *local_60;
  undefined8 uStack_58;
  undefined4 uStack_50;
  undefined3 uStack_4c;
  undefined ***local_48;
  
  plVar9 = (long *)param_1[6];
  plVar5 = *(long **)(param_3 + 0x28);
  if (plVar9 != plVar5) {
    if (plVar9 != (long *)0x0) {
      (**(code **)(*plVar9 + 0x18))(plVar9,param_1 + 1);
      param_1[6] = 0;
      plVar5 = *(long **)(param_3 + 0x28);
    }
    if (plVar5 != (long *)0x0) {
      uVar6 = (**(code **)(*plVar5 + 8))(plVar5,param_1 + 1);
      param_1[6] = uVar6;
    }
  }
  FUN_00b1bf40(&local_70,param_2);
  FUN_0121cd54(param_1 + 7,&local_70,0,0x7fffffff);
  FUN_0121c4d4(&local_70);
  FUN_009f5520(auStack_90,param_2);
  local_98 = 0;
  local_a0 = local_94;
  local_94[0] = 0;
  local_b0 = (undefined **)0x0;
  local_a8 = 0;
                    /* try { // try from 00b1c3c0 to 00b1c3c7 has its CatchHandler @ 00b1c71c */
  uVar7 = FUN_009f3674(param_2);
  if ((uVar7 & 1) == 0) {
    local_c8 = 0x1a;
    local_d0 = "https://%{}/sipis/register";
                    /* try { // try from 00b1c46c to 00b1c47b has its CatchHandler @ 00b1c6cc */
    FUN_00652d10(&local_70,&local_d0,auStack_90);
    FUN_0121cd54(&local_a0,&local_70,0,0x7fffffff);
    FUN_0121c4d4(&local_70);
                    /* try { // try from 00b1c4a4 to 00b1c4ab has its CatchHandler @ 00b1c6c8 */
    FUN_009b37c0(&local_70,DAT_014693a0);
  }
  else {
                    /* try { // try from 00b1c3e0 to 00b1c3e7 has its CatchHandler @ 00b1c6d4 */
    (**(code **)(*DAT_014693a0 + 0x2c8))(&local_70);
    puVar3 = local_68;
    local_b0 = local_70;
    local_c0 = "http://%{}/sipis/register";
    local_a8 = local_68;
    local_b8 = 0x19;
                    /* try { // try from 00b1c410 to 00b1c41f has its CatchHandler @ 00b1c6d0 */
    FUN_00652d10(&local_70,&local_c0,auStack_90);
    FUN_0121cd54(&local_a0,&local_70,0,0x7fffffff);
    FUN_0121c4d4(&local_70);
    if ((int)puVar3 == 0) {
                    /* try { // try from 00b1c4b4 to 00b1c4bb has its CatchHandler @ 00b1c6c0 */
      FUN_009b37c0(&local_70,DAT_014693a0);
    }
    else {
                    /* try { // try from 00b1c44c to 00b1c453 has its CatchHandler @ 00b1c6c4 */
      FUN_009b383c(&local_70,DAT_014693a0);
    }
  }
  ppuVar2 = local_70;
  local_70 = (undefined **)0x0;
  ppuVar10 = (undefined **)*param_1;
  *param_1 = ppuVar2;
  if ((ppuVar10 != ppuVar2) && (ppuVar10 != (undefined **)0x0)) {
    FUN_010ebbbc(ppuVar10);
    operator_delete(ppuVar10);
    ppuVar2 = local_70;
    if (local_70 != (undefined **)0x0) {
      FUN_010ebbbc(local_70);
      operator_delete(ppuVar2);
    }
  }
  local_78 = CONCAT44(local_78._4_4_,0x15);
  local_80 = "Sipis::Registrar\n%{}\n";
                    /* try { // try from 00b1c514 to 00b1c523 has its CatchHandler @ 00b1c718 */
  FUN_00652d10(&local_f0,&local_80,&local_a0);
  local_70 = (undefined **)&DAT_002bc31a;
  if (local_f0 != (undefined **)0x0) {
    local_70 = local_f0;
  }
  local_68 = (undefined8 *)CONCAT44(local_68._4_4_,(undefined4)local_e8);
                    /* try { // try from 00b1c544 to 00b1c54b has its CatchHandler @ 00b1c708 */
  FUN_00c30fe4(&local_70);
  FUN_0121c4d4(&local_f0);
  uVar6 = *param_1;
                    /* try { // try from 00b1c558 to 00b1c56b has its CatchHandler @ 00b1c704 */
  FUN_00b1c09c(&local_100,param_2,param_1 + 7,&local_b0);
  local_e8 = local_f8;
  local_f0 = local_100;
  local_100 = (undefined **)0x0;
  local_f8 = 0;
  local_e0 = (long *)0x0;
  uStack_d8 = 0;
  local_80 = (char *)0x0;
  local_78 = 0;
  local_70 = &PTR_LAB_013d9978;
  local_48 = &local_70;
  uStack_4c = 0;
  uStack_50 = 0;
  local_60 = &LAB_00b1c740;
  uStack_58 = 0;
                    /* try { // try from 00b1c5b0 to 00b1c5c7 has its CatchHandler @ 00b1c6dc */
  local_68 = param_1;
  uVar4 = FUN_00a989d4(uVar6,&local_a0,&local_f0,&local_70,&local_80);
  if (local_48 != (undefined ***)0x0) {
                    /* try { // try from 00b1c5dc to 00b1c5e3 has its CatchHandler @ 00b1c6d8 */
    (*(code *)(*local_48)[3])(local_48,&local_70);
  }
  FUN_009673c4(&local_80);
  if (local_e0 != (long *)0x0) {
    (**(code **)(*local_e0 + 8))();
  }
  uVar1 = local_e8._4_4_;
  sVar8 = (size_t)(int)local_e8._4_4_;
  local_e8 = (ulong)local_e8._4_4_ << 0x20;
  local_e0 = (long *)0xffffffffffffffff;
  if (uVar1 != 0) {
    memset(local_f0,0,sVar8);
  }
  if (local_f0 != (undefined **)0x0) {
    operator_delete__(local_f0);
  }
  uVar1 = local_f8._4_4_;
  sVar8 = (size_t)(int)local_f8._4_4_;
  local_f8 = (ulong)local_f8._4_4_ << 0x20;
  local_f0 = (undefined **)0xffffffffffffffff;
  local_e8 = 0x3fffffff7fffffff;
  if (uVar1 != 0) {
    memset(local_100,0,sVar8);
  }
  if (local_100 != (undefined **)0x0) {
    operator_delete__(local_100);
  }
  local_f8 = 0x3fffffff7fffffff;
  local_100 = (undefined **)0xffffffffffffffff;
  if (local_a8._4_4_ != 0) {
    memset(local_b0,0,(long)local_a8._4_4_);
  }
  if (local_b0 != (undefined **)0x0) {
    operator_delete__(local_b0);
  }
  FUN_0121c4d4(&local_a0);
  FUN_0121c4d4(auStack_90);
  return uVar4 & 1;
}

