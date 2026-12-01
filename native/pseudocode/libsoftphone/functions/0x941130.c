// rea decompile_all
// name: FUN_00941130
// address: 0x941130
// body: available
// range: 0x941130-0x94159b inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
FUN_00941130(char *param_1,undefined8 param_2,undefined8 param_3,long param_4,long param_5)

{
  long *plVar1;
  undefined8 uVar2;
  long *plVar3;
  long **pplVar4;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined7 uStack_1a8;
  undefined1 local_1a1;
  undefined7 uStack_1a0;
  long *local_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 uStack_180;
  undefined7 uStack_178;
  undefined1 local_171;
  undefined7 uStack_170;
  long *local_168;
  char *local_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined7 uStack_138;
  undefined1 uStack_131;
  undefined7 uStack_130;
  long *local_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined7 uStack_108;
  undefined1 uStack_101;
  undefined7 uStack_100;
  long *local_f8;
  undefined4 *local_f0;
  undefined4 local_e8;
  char *local_e0;
  undefined4 local_d8;
  undefined4 *local_d0;
  undefined4 local_c8;
  char *local_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined7 uStack_a0;
  undefined1 local_99;
  undefined7 uStack_98;
  long *local_90;
  char *local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined7 uStack_68;
  undefined1 uStack_61;
  undefined7 uStack_60;
  long *local_58;
  
  plVar1 = operator_new(0x1b8);
                    /* try { // try from 0094116c to 0094117b has its CatchHandler @ 00941650 */
  uVar2 = FUN_00bb8594();
  FUN_009642d0(plVar1,uVar2);
  plVar3 = *(long **)(param_1 + 0x18);
  *(long **)(param_1 + 0x18) = plVar1;
  if ((plVar3 != plVar1) && (plVar3 != (long *)0x0)) {
    (**(code **)(*plVar3 + 8))();
    plVar1 = *(long **)(param_1 + 0x18);
  }
  local_88 = "403";
  local_80._0_4_ = 3;
  FUN_0121cc9c(plVar1 + 0x31,&local_88);
  local_80 = CONCAT44(local_80._4_4_,9);
  local_88 = "authToken";
  FUN_0121cc9c(*(long *)(param_1 + 0x18) + 0x198,&local_88);
  *(undefined4 *)(*(long *)(param_1 + 0x18) + 0x184) = 0x1e;
  local_d8 = 0x1f;
  local_e0 = "%{}?x-cs-auth-token=%authToken%";
  FUN_006ea124(&local_d0,&local_e0,param_2);
  plVar1 = *(long **)(param_4 + 0x28);
  local_f0 = &DAT_002bc31a;
  if (local_d0 != (undefined4 *)0x0) {
    local_f0 = local_d0;
  }
  uVar2 = *(undefined8 *)(param_1 + 0x18);
  local_e8 = local_c8;
  uStack_148 = 0;
  local_150 = 0;
  uStack_138 = 0;
  local_140 = 0;
  uStack_131 = 0;
  uStack_130 = 0;
  local_128 = (long *)0x0;
  local_158 = param_1;
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 0094126c to 0094126f has its CatchHandler @ 009415d4 */
    local_128 = (long *)(**(code **)(*plVar1 + 8))(plVar1,&local_150);
  }
  uStack_118 = 0;
  local_120 = 0;
  uStack_108 = 0;
  local_110 = 0;
  uStack_101 = 0;
  uStack_100 = 0;
  local_f8 = (long *)0x0;
  uStack_b0 = 0;
  local_b8 = 0;
  uStack_a0 = 0;
  uStack_a8 = 0;
  local_99 = 0;
  uStack_98 = 0;
  local_90 = (long *)0x0;
  local_c0 = local_158;
  if (local_128 == (long *)0x0) {
    pplVar4 = &local_58;
    uStack_78 = 0;
    local_80 = 0;
    uStack_68 = 0;
    local_70 = 0;
    uStack_61 = 0;
    uStack_60 = 0;
    local_88 = local_158;
LAB_00941344:
    *pplVar4 = (long *)0x0;
  }
  else {
                    /* try { // try from 009412b8 to 009412bb has its CatchHandler @ 009415cc */
    local_90 = (long *)(**(code **)(*local_128 + 0x10))(local_128,&local_b8);
    local_128 = (long *)0x0;
    if (local_f8 != (long *)0x0) {
                    /* try { // try from 009412d4 to 0094131b has its CatchHandler @ 009415e4 */
      (**(code **)(*local_f8 + 0x18))(local_f8,&local_120);
      local_f8 = (long *)0x0;
    }
    local_58 = (long *)0x0;
    local_88 = local_c0;
    uStack_78 = 0;
    local_80 = 0;
    uStack_68 = 0;
    local_70 = 0;
    uStack_61 = 0;
    uStack_60 = 0;
    if (local_90 != (long *)0x0) {
      local_58 = (long *)(**(code **)(*local_90 + 0x10))(local_90,&local_80);
      pplVar4 = &local_90;
      goto LAB_00941344;
    }
  }
                    /* try { // try from 00941348 to 0094134f has its CatchHandler @ 00941624 */
  local_f8 = (long *)FUN_00952644(&local_88);
  if (local_58 != (long *)0x0) {
                    /* try { // try from 00941370 to 00941373 has its CatchHandler @ 009415c8 */
    (**(code **)(*local_58 + 0x18))(local_58,&local_80);
    local_58 = (long *)0x0;
  }
  if (local_90 != (long *)0x0) {
                    /* try { // try from 00941390 to 00941393 has its CatchHandler @ 009415c4 */
    (**(code **)(*local_90 + 0x18))(local_90,&local_b8);
  }
  plVar1 = *(long **)(param_5 + 0x28);
  local_198 = (long *)0x0;
  uStack_1b8 = 0;
  local_1c0 = 0;
  uStack_1a8 = 0;
  uStack_1b0 = 0;
  local_1a1 = 0;
  uStack_1a0 = 0;
  if (plVar1 != (long *)0x0) {
                    /* try { // try from 009413c0 to 009413c3 has its CatchHandler @ 009415bc */
    local_198 = (long *)(**(code **)(*plVar1 + 8))(plVar1,&local_1c0);
  }
  uStack_188 = 0;
  local_190 = 0;
  uStack_178 = 0;
  uStack_180 = 0;
  local_171 = 0;
  uStack_170 = 0;
  local_168 = (long *)0x0;
  uStack_b0 = 0;
  local_b8 = 0;
  uStack_a0 = 0;
  uStack_a8 = 0;
  local_99 = 0;
  uStack_98 = 0;
  local_90 = (long *)0x0;
  local_c0 = param_1;
  if (local_198 == (long *)0x0) {
    pplVar4 = &local_58;
    uStack_78 = 0;
    local_80 = 0;
    uStack_68 = 0;
    local_70 = 0;
    uStack_61 = 0;
    uStack_60 = 0;
    local_88 = param_1;
  }
  else {
                    /* try { // try from 00941400 to 00941403 has its CatchHandler @ 009415b4 */
    local_90 = (long *)(**(code **)(*local_198 + 0x10))(local_198,&local_b8);
    local_198 = (long *)0x0;
    if (local_168 != (long *)0x0) {
                    /* try { // try from 0094141c to 00941463 has its CatchHandler @ 009415dc */
      (**(code **)(*local_168 + 0x18))(local_168,&local_190);
      local_168 = (long *)0x0;
    }
    local_58 = (long *)0x0;
    local_88 = local_c0;
    uStack_78 = 0;
    local_80 = 0;
    uStack_68 = 0;
    local_70 = 0;
    uStack_61 = 0;
    uStack_60 = 0;
    if (local_90 == (long *)0x0) goto LAB_00941490;
    local_58 = (long *)(**(code **)(*local_90 + 0x10))(local_90,&local_80);
    pplVar4 = &local_90;
  }
  *pplVar4 = (long *)0x0;
LAB_00941490:
                    /* try { // try from 00941490 to 00941497 has its CatchHandler @ 009415fc */
  local_168 = (long *)FUN_00952938(&local_88);
  if (local_58 != (long *)0x0) {
                    /* try { // try from 009414b8 to 009414bb has its CatchHandler @ 009415b0 */
    (**(code **)(*local_58 + 0x18))(local_58,&local_80);
    local_58 = (long *)0x0;
  }
  if (local_90 != (long *)0x0) {
                    /* try { // try from 009414d8 to 009414db has its CatchHandler @ 009415ac */
    (**(code **)(*local_90 + 0x18))(local_90,&local_b8);
  }
                    /* try { // try from 009414dc to 009414fb has its CatchHandler @ 009415ec */
  FUN_008fe400(uVar2,&local_f0,param_3,&local_120,&local_190,0,0);
  if (local_168 != (long *)0x0) {
                    /* try { // try from 0094150c to 00941513 has its CatchHandler @ 009415a8 */
    (**(code **)(*local_168 + 0x18))(local_168,&local_190);
    local_168 = (long *)0x0;
  }
  if (local_198 != (long *)0x0) {
                    /* try { // try from 00941530 to 00941533 has its CatchHandler @ 009415a4 */
    (**(code **)(*local_198 + 0x18))(local_198,&local_1c0);
    local_198 = (long *)0x0;
  }
  if (local_f8 != (long *)0x0) {
                    /* try { // try from 00941548 to 0094154f has its CatchHandler @ 009415a0 */
    (**(code **)(*local_f8 + 0x18))(local_f8,&local_120);
    local_f8 = (long *)0x0;
  }
  if (local_128 != (long *)0x0) {
                    /* try { // try from 0094156c to 0094156f has its CatchHandler @ 0094159c */
    (**(code **)(*local_128 + 0x18))(local_128,&local_150);
    local_128 = (long *)0x0;
  }
  FUN_0121c4d4(&local_d0);
  return 1;
}

