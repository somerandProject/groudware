// rea decompile_all
// name: FUN_009c15d0
// address: 0x9c15d0
// body: available
// range: 0x9c15d0-0x9c1897 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_009c15d0(undefined8 *param_1,undefined8 param_2,undefined8 *param_3,undefined8 *param_4,
                 long param_5)

{
  char *pcVar1;
  long *plVar2;
  undefined8 uVar3;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  char *local_160;
  undefined4 local_158;
  undefined8 local_150;
  undefined8 uStack_148;
  char *local_140;
  undefined4 local_138;
  char *local_130;
  undefined4 local_128;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined7 uStack_e8;
  undefined1 local_e1;
  undefined7 uStack_e0;
  long *local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined *local_c0;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined *local_b0;
  undefined8 uStack_a8;
  char *local_a0;
  undefined4 local_98;
  char *local_90;
  ulong uStack_88;
  undefined *local_80;
  undefined8 uStack_78;
  undefined *local_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  char *local_60;
  undefined8 uStack_58;
  
  uStack_c8 = param_4[1];
  local_d0 = *param_4;
  plVar2 = *(long **)(param_5 + 0x28);
  local_d8 = (long *)0x0;
  uStack_f8 = 0;
  local_100 = 0;
  uStack_e8 = 0;
  uStack_f0 = 0;
  local_e1 = 0;
  uStack_e0 = 0;
  if (plVar2 != (long *)0x0) {
    local_d8 = (long *)(**(code **)(*plVar2 + 8))(plVar2,&local_100);
  }
                    /* try { // try from 009c1630 to 009c1643 has its CatchHandler @ 009c18d4 */
  FUN_009c0f3c(param_1,param_2,&local_d0,&local_100);
  if (local_d8 != (long *)0x0) {
                    /* try { // try from 009c1654 to 009c165b has its CatchHandler @ 009c18a4 */
    (**(code **)(*local_d8 + 0x18))(local_d8,&local_100);
    local_d8 = (long *)0x0;
  }
  *param_1 = &PTR_FUN_013d11e0;
                    /* try { // try from 009c1670 to 009c1677 has its CatchHandler @ 009c18cc */
  FUN_009c1d5c(param_1 + 0x1d);
  local_60 = (char *)((long)&uStack_58 + 4);
  uStack_58 = 0;
                    /* try { // try from 009c1684 to 009c16af has its CatchHandler @ 009c18ec */
  uVar3 = FUN_0108f990(0);
  FUN_01092bb8(&local_130,
               "/builds/master/acrobits/libsoftphone/shared/Communication/Office365Communicator.cpp"
               ,0x21100000053,&local_60,0,uVar3);
  FUN_0121c4d4(&local_60);
  if (local_130 != (char *)0x0) {
    local_60 = (char *)0x0;
    uStack_58 = uStack_58 & 0xffffffff00000000;
    uStack_b8 = 3;
    local_c0 = &DAT_0029b1fb;
    uStack_78 = CONCAT44(uStack_b4,3);
    local_70 = (undefined *)0x0;
    uStack_68 = 0;
    local_80 = &DAT_0029b1fb;
                    /* try { // try from 009c16ec to 009c174f has its CatchHandler @ 009c18fc */
    FUN_0117da1c(&local_60,&local_70,&local_c0,&local_80);
    pcVar1 = local_130 + 0x40;
    uStack_88 = uStack_58;
    local_90 = local_60;
    FUN_0117db64(pcVar1,&local_90);
    uStack_a8 = CONCAT44(uStack_64,uStack_68);
    local_98 = 0x1c;
    local_a0 = "Starting new ChainingRequest";
    local_b0 = local_70;
    FUN_0117d7a0(pcVar1,&local_a0,&local_b0);
    FUN_0117dc58(pcVar1,&local_c0);
                    /* try { // try from 009c175c to 009c1797 has its CatchHandler @ 009c18e8 */
    (**(code **)(*(long *)param_1[1] + 0x68))(&local_80);
    local_70 = &DAT_0029b1fb;
    uStack_58._0_4_ = 0xc;
    local_60 = "Communicator";
    uStack_68 = 3;
    uVar3 = FUN_008e22fc(&local_130,&local_60,&local_70,&local_80);
    local_70 = &DAT_0029b1fb;
    uStack_58 = CONCAT44(uStack_58._4_4_,10);
    local_60 = "Request ID";
    uStack_68 = 3;
                    /* try { // try from 009c17b8 to 009c17c3 has its CatchHandler @ 009c18a0 */
    uVar3 = FUN_009c3f88(uVar3,&local_60,&local_70,param_1 + 0x13);
    uStack_148 = param_4[1];
    local_150 = *param_4;
    local_138 = 0xc;
    local_140 = "Initial link";
                    /* try { // try from 009c17e0 to 009c17eb has its CatchHandler @ 009c189c */
    FUN_009bfeac(uVar3,&local_140,&local_150);
    if (*(int *)(param_3 + 1) != 0) {
      uStack_168 = param_3[1];
      local_170 = *param_3;
      local_158 = 7;
      local_160 = "Node ID";
                    /* try { // try from 009c1810 to 009c181f has its CatchHandler @ 009c1898 */
      FUN_009bfeac(&local_130,&local_160,&local_170);
    }
  }
  FUN_0109275c(&local_130);
  local_128 = 7;
  local_130 = "node_id";
                    /* try { // try from 009c183c to 009c1847 has its CatchHandler @ 009c18c4 */
  FUN_0121c414(&local_60,&local_130);
  uStack_178 = param_3[1];
  local_180 = *param_3;
                    /* try { // try from 009c1850 to 009c185b has its CatchHandler @ 009c18c0 */
  FUN_008c07b0(&local_130,&local_180);
                    /* try { // try from 009c1860 to 009c186b has its CatchHandler @ 009c18ac */
  FUN_00949094(param_1[0x1f],&local_60,&local_130);
                    /* try { // try from 009c186c to 009c1873 has its CatchHandler @ 009c18a8 */
  FUN_01096c14(&local_130);
  FUN_0121c4d4(&local_60);
  return;
}

