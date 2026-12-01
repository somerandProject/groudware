// rea decompile_all
// name: cz::acrobits::forms::activity::AccountActivity::ExtProvAgent::Data::onRequestComplete
// address: 0x7fe31c
// body: available
// range: 0x7fe31c-0x7fe623 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* cz::acrobits::forms::activity::AccountActivity::ExtProvAgent::Data::onRequestComplete(Softphone::WebService::Response
   const&) */

void __thiscall
cz::acrobits::forms::activity::AccountActivity::ExtProvAgent::Data::onRequestComplete
          (Data *this,Response *param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 local_168;
  undefined **local_160;
  undefined **local_158;
  undefined8 *puStack_150;
  undefined **local_148;
  undefined8 uStack_140;
  long local_138;
  undefined8 *local_130;
  long alStack_120 [2];
  undefined8 *local_110;
  undefined1 auStack_100 [16];
  undefined **local_f0;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined7 uStack_e0;
  char local_d9;
  undefined **local_d8;
  undefined ***pppuStack_d0;
  undefined8 *local_c8;
  undefined **local_c0 [3];
  long local_a8;
  undefined **local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined7 uStack_88;
  undefined1 local_81;
  undefined7 uStack_80;
  undefined ***local_78;
  undefined **local_70;
  undefined8 local_68;
  
  bVar1 = false;
  if ((param_1[0x50] != (Response)0x0) && (*(int *)(param_1 + 0x70) != 0)) {
    if (**(char **)(param_1 + 0x68) == '2') {
      uVar4 = FUN_00b63e8c(param_1);
      FUN_008fa0d0(&local_d8);
                    /* try { // try from 007fe380 to 007fe38f has its CatchHandler @ 007fe6b0 */
      FUN_00998540(&local_138,uVar4,&local_d8);
      if (*(int *)((long)local_d8 + -4) != 0) {
        iVar2 = FUN_013a0a00(0xffffffff,local_d8 + -1);
        if (iVar2 == 1) {
          operator_delete__(local_d8 + -1);
        }
      }
                    /* try { // try from 007fe3bc to 007fe3db has its CatchHandler @ 007fe6e8 */
      uVar3 = FUN_00b64594(param_1);
      FUN_009d3250(this + 0x260,&local_138,uVar3,0);
      local_78 = &local_a0;
      local_90 = 0;
      uStack_88 = 0;
      local_81 = 0;
      uStack_80 = 0;
      local_a0 = &PTR_LAB_013c0e58;
      uStack_98 = 0;
                    /* try { // try from 007fe40c to 007fe413 has its CatchHandler @ 007fe6a0 */
      (**(code **)(*DAT_014693a0 + 0x338))(DAT_014693a0,&local_a0);
      if (local_78 != (undefined ***)0x0) {
                    /* try { // try from 007fe424 to 007fe42b has its CatchHandler @ 007fe63c */
        (*(code *)(*local_78)[3])(local_78,&local_a0);
        local_78 = (undefined ***)0x0;
      }
      FUN_0122c6f4(&local_138);
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
  }
  FUN_012ce444(&local_138,this);
  local_c0[1] = (undefined **)AccountActivity::theClass;
  local_a8 = *(long *)((long)alStack_120 + *(long *)(local_138 + -0x18));
  if (local_a8 != 0) {
    *(int *)(local_a8 + 4) = *(int *)(local_a8 + 4) + 1;
  }
  pppuStack_d0 = local_c0;
  local_c0[2] = &PTR_FUN_013a97c0;
  local_d8 = &PTR_LAB_013c0c78;
  local_c8 = &DAT_0144bf98;
  local_c0[0] = &PTR_LAB_013c0ca0;
  local_130 = &DAT_013a97e0;
  FUN_0126cb58(alStack_120);
  if ((*(char **)((long)local_c0 + (long)local_d8[-3]) != (char *)0x0) &&
     (**(char **)((long)local_c0 + (long)local_d8[-3]) == '\0')) {
    local_f0 = (undefined **)0x0;
    local_e8 = 0;
    uStack_e4 = 0;
    uStack_e0 = 0;
    local_d9 = '\x01';
    if (bVar1) {
      local_70 = &PTR_FUN_013a97c0;
      local_68 = 0;
      local_148 = &PTR_FUN_013a97c0;
      uStack_140 = 0;
      local_158 = (undefined **)&DAT_013a97e0;
      puStack_150 = &DAT_014a2be8;
      FUN_0126cb58(&local_70);
      local_160 = &PTR_LAB_013aba80;
      local_158 = &PTR_LAB_013abaa8;
                    /* try { // try from 007fe540 to 007fe54b has its CatchHandler @ 007fe634 */
      FUN_00654e04(&local_138,this + 0x260,&local_160);
      uVar3 = 0;
      local_70 = (undefined **)0x0;
    }
    else {
                    /* try { // try from 007fe55c to 007fe56b has its CatchHandler @ 007fe62c */
      FUN_0121c350(&local_f0,param_1 + 0xb8,0,0x7fffffff);
      uVar3 = local_e8;
      local_d9 = '\0';
      local_168 = 0;
      local_70 = (undefined **)&DAT_002bc31a;
      if (local_f0 != (undefined **)0x0) {
        local_70 = local_f0;
      }
                    /* try { // try from 007fe58c to 007fe597 has its CatchHandler @ 007fe624 */
      FUN_00654b44(&local_138,&local_168);
    }
    local_68 = CONCAT44(local_68._4_4_,uVar3);
                    /* try { // try from 007fe5a0 to 007fe5bb has its CatchHandler @ 007fe640 */
    FUN_007ff924(&DAT_0144beb8,&local_d8,&local_70,&local_138);
    local_110 = &DAT_013a97e0;
    FUN_0126cb58(auStack_100);
    if (bVar1) {
      local_158 = (undefined **)&DAT_013a97e0;
      FUN_0126cb58(&local_148);
    }
    if (local_d9 == '\0') {
      FUN_0121c4d4(&local_f0);
      local_d9 = '\x01';
    }
  }
  local_c0[0] = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(local_c0 + 2);
  return;
}

