// rea decompile_all
// name: FUN_00e66e54
// address: 0xe66e54
// body: available
// range: 0xe66e54-0xe66fff inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00e66e54(undefined8 *param_1,undefined8 *param_2)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  undefined8 uVar4;
  long *local_78 [2];
  long *local_68;
  undefined **local_60;
  undefined8 *local_58;
  undefined1 *local_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined3 uStack_3c;
  undefined ***local_38;
  
  FUN_00e63f68();
  param_1[0x51] = 0;
  param_1[0x53] = 0;
  *param_1 = &PTR_FUN_013e8ee8;
  param_1[0x52] = 0;
                    /* try { // try from 00e66e94 to 00e66e9b has its CatchHandler @ 00e67028 */
  FUN_00d2d528(param_1 + 0x54);
  param_1[0x55] = 0;
  *(undefined4 *)(param_1 + 0x56) = 0;
  uVar4 = *param_2;
  local_58 = (undefined8 *)CONCAT44(local_58._4_4_,8);
  local_60 = (undefined **)0x28bc84;
                    /* try { // try from 00e66ebc to 00e66ec7 has its CatchHandler @ 00e67024 */
  FUN_0121c414(local_78,&local_60);
                    /* try { // try from 00e66ec8 to 00e66ee7 has its CatchHandler @ 00e67014 */
  FUN_00e6708c(&local_68,uVar4,local_78,param_1,&LAB_00e67188,0);
  plVar1 = local_68;
  local_68 = (long *)0x0;
  plVar2 = (long *)param_1[0x51];
  param_1[0x51] = plVar1;
  if ((plVar2 != plVar1) && (plVar2 != (long *)0x0)) {
    (**(code **)(*plVar2 + 8))();
    if (local_68 != (long *)0x0) {
      (**(code **)(*local_68 + 8))();
    }
  }
  local_68 = (long *)0xffffffffffffffff;
  FUN_0121c4d4(local_78);
                    /* try { // try from 00e66f34 to 00e66f4f has its CatchHandler @ 00e67030 */
  FUN_0121f360(&local_60,0);
  lVar3 = FUN_01181944(param_1 + 0x54,&local_60);
  uStack_3c = 0;
  uStack_40 = 0;
  local_60 = &PTR_LAB_013e90e8;
  local_50 = &LAB_00e67460;
  uStack_48 = 0;
                    /* try { // try from 00e66f78 to 00e66f97 has its CatchHandler @ 00e67004 */
  local_58 = param_1;
  local_38 = &local_60;
  FUN_0121f1cc(local_78,lVar3 + 8,"/builds/master/acrobits/siplib/src/Sip_PresencePackage.cpp",
               0x22d0000003a,&local_60,1000);
  if (local_38 != (undefined ***)0x0) {
                    /* try { // try from 00e66fa8 to 00e66faf has its CatchHandler @ 00e67000 */
    (*(code *)(*local_38)[3])(local_38,&local_60);
  }
  plVar1 = local_78[0];
  local_78[0] = (long *)0x0;
  plVar2 = (long *)param_1[0x55];
  param_1[0x55] = plVar1;
  if ((plVar2 != plVar1) && (plVar2 != (long *)0x0)) {
    (**(code **)(*plVar2 + 8))();
    if (local_78[0] != (long *)0x0) {
      (**(code **)(*local_78[0] + 8))();
    }
  }
  return;
}

