// rea decompile_all
// name: cz::acrobits::util::SipLogPrefill::SipLogPrefill
// address: 0x81b744
// body: available
// range: 0x81b744-0x81b9fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* cz::acrobits::util::SipLogPrefill::SipLogPrefill(ali::string const&, ali::string const&,
   ali::string const&) */

void __thiscall
cz::acrobits::util::SipLogPrefill::SipLogPrefill
          (SipLogPrefill *this,string *param_1,string *param_2,string *param_3)

{
  undefined8 uVar1;
  undefined **local_140;
  undefined **ppuStack_138;
  undefined **local_130;
  undefined8 *local_128;
  undefined **local_120;
  long local_118;
  undefined **local_110;
  undefined **ppuStack_108;
  undefined **local_100;
  undefined8 *local_f8;
  undefined **local_f0;
  long local_e8;
  undefined **local_e0;
  undefined **ppuStack_d8;
  undefined **local_d0;
  undefined8 *local_c8;
  undefined **local_c0;
  long local_b8;
  undefined8 *local_b0;
  undefined8 local_a8;
  undefined1 auStack_a0 [8];
  long local_98;
  undefined4 *local_90;
  undefined4 local_88;
  undefined **local_80;
  long local_78;
  undefined8 local_70;
  undefined4 local_68;
  
  local_88 = *(undefined4 *)(param_1 + 8);
  local_90 = &DAT_002bc31a;
  if (*(undefined4 **)param_1 != (undefined4 *)0x0) {
    local_90 = *(undefined4 **)param_1;
  }
  uVar1 = FUN_012cc900(&local_90);
  local_70 = 0;
  local_68 = 0;
  local_80 = &PTR_FUN_013a97c0;
  local_78 = 0;
                    /* try { // try from 0081b7b4 to 0081b7c3 has its CatchHandler @ 0081ba80 */
  FUN_0126c7c8(&local_80,uVar1,&local_70,3);
  local_c8 = &DAT_014a30c8;
  local_b8 = local_78;
  local_80 = &PTR_FUN_013a9c00;
  if (local_78 != 0) {
    *(int *)(local_78 + 4) = *(int *)(local_78 + 4) + 1;
  }
  local_c0 = &PTR_FUN_013a97c0;
  FUN_0126cb58(&local_80);
  local_90 = &DAT_002bc31a;
  if (*(undefined4 **)param_2 != (undefined4 *)0x0) {
    local_90 = *(undefined4 **)param_2;
  }
  local_e0 = &PTR_LAB_013a9b88;
  ppuStack_d8 = &PTR_LAB_013a9bb8;
  local_88 = *(undefined4 *)(param_2 + 8);
  local_d0 = &PTR_LAB_013a9be0;
                    /* try { // try from 0081b83c to 0081b847 has its CatchHandler @ 0081ba58 */
  uVar1 = FUN_012cc900(&local_90);
  local_80 = &PTR_FUN_013a97c0;
  local_78 = 0;
  local_70 = 0;
  local_68 = 0;
                    /* try { // try from 0081b854 to 0081b863 has its CatchHandler @ 0081ba48 */
  FUN_0126c7c8(&local_80,uVar1,&local_70,3);
  local_f8 = &DAT_014a30c8;
  local_80 = &PTR_FUN_013a9c00;
  local_e8 = local_78;
  if (local_78 != 0) {
    *(int *)(local_78 + 4) = *(int *)(local_78 + 4) + 1;
  }
  local_f0 = &PTR_FUN_013a97c0;
  FUN_0126cb58(&local_80);
  local_90 = &DAT_002bc31a;
  if (*(undefined4 **)param_3 != (undefined4 *)0x0) {
    local_90 = *(undefined4 **)param_3;
  }
  local_110 = &PTR_LAB_013a9b88;
  ppuStack_108 = &PTR_LAB_013a9bb8;
  local_88 = *(undefined4 *)(param_3 + 8);
  local_100 = &PTR_LAB_013a9be0;
                    /* try { // try from 0081b8c4 to 0081b8cf has its CatchHandler @ 0081ba28 */
  uVar1 = FUN_012cc900(&local_90);
  local_80 = &PTR_FUN_013a97c0;
  local_78 = 0;
  local_70 = 0;
  local_68 = 0;
                    /* try { // try from 0081b8dc to 0081b8eb has its CatchHandler @ 0081ba18 */
  FUN_0126c7c8(&local_80,uVar1,&local_70,3);
  local_128 = &DAT_014a30c8;
  local_80 = &PTR_FUN_013a9c00;
  local_118 = local_78;
  if (local_78 != 0) {
    *(int *)(local_78 + 4) = *(int *)(local_78 + 4) + 1;
  }
  local_120 = &PTR_FUN_013a97c0;
  FUN_0126cb58(&local_80);
  local_140 = &PTR_LAB_013a9b88;
  ppuStack_138 = &PTR_LAB_013a9bb8;
  local_130 = &PTR_LAB_013a9be0;
                    /* try { // try from 0081b934 to 0081b953 has its CatchHandler @ 0081b9fc */
  FUN_0081ba8c(&local_b0,&DAT_0144dd10,&local_e0,&local_110,&local_140);
  *(undefined8 **)(this + 8) = &DAT_013a97e0;
  *(undefined8 *)(this + 0x10) = local_a8;
  *(long *)(this + 0x20) = local_98;
  if (local_98 != 0) {
    *(int *)(local_98 + 4) = *(int *)(local_98 + 4) + 1;
  }
  local_b0 = &DAT_013a97e0;
  *(undefined ***)(this + 0x18) = &PTR_FUN_013a97c0;
  FUN_0126cb58(auStack_a0);
  local_130 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_120);
  local_100 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_f0);
  local_d0 = (undefined **)&DAT_013a97e0;
  FUN_0126cb58(&local_c0);
  *(undefined ***)this = &PTR_LAB_013c1da0;
  *(undefined ***)(this + 8) = &PTR_LAB_013c1dc8;
  return;
}

