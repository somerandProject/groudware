// rea decompile_all
// name: FUN_010e4e6c
// address: 0x10e4e6c
// body: available
// range: 0x10e4e6c-0x10e51a3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_010e4e6c(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  undefined8 *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined *local_100;
  undefined4 local_f8;
  undefined *local_d0;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined8 local_c0;
  undefined8 uStack_b8;
  char *local_b0;
  undefined4 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined *local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined8 local_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  
  puVar1 = param_1 + 2;
  *param_1 = param_2;
  param_1[1] = param_3;
  FUN_0121c350(puVar1,param_5,0,0x7fffffff);
  local_f8 = 4;
  local_100 = &DAT_0028f52e;
                    /* try { // try from 010e4ec4 to 010e4ed3 has its CatchHandler @ 010e51c0 */
  FUN_0107199c(puVar1,&local_100,param_1);
                    /* try { // try from 010e4ed8 to 010e4ee3 has its CatchHandler @ 010e51bc */
  FUN_00a9fad8(param_1 + 4,param_4);
  param_1[0x4a] = 0;
  param_1[0x4c] = 0;
  *(undefined4 *)(param_1 + 0x35) = 0xffffffff;
  param_1[0x4e] = 0;
  param_1[0x50] = 0;
  *(undefined1 *)((long)param_1 + 0x1dc) = 0;
  param_1[0x3a] = (undefined1 *)((long)param_1 + 0x1dc);
  *(undefined1 *)((long)param_1 + 0x1cc) = 0;
  param_1[0x52] = 0;
  *(undefined1 *)((long)param_1 + 0x1fc) = 0;
  param_1[0x3e] = (undefined1 *)((long)param_1 + 0x1fc);
  param_1[0x37] = 0;
  param_1[0x38] = (undefined1 *)((long)param_1 + 0x1cc);
  param_1[0x54] = 0;
  *(undefined1 *)((long)param_1 + 0x21c) = 0;
  param_1[0x42] = (undefined1 *)((long)param_1 + 0x21c);
  *(undefined1 *)((long)param_1 + 0x1ec) = 0;
  param_1[0x3c] = (undefined1 *)((long)param_1 + 0x1ec);
  *(undefined1 *)((long)param_1 + 0x23c) = 0;
  param_1[0x46] = (undefined1 *)((long)param_1 + 0x23c);
  *(undefined1 *)((long)param_1 + 0x20c) = 0;
  param_1[0x56] = 0;
  *(undefined1 *)((long)param_1 + 0x254) = 0;
  param_1[0x49] = (undefined1 *)((long)param_1 + 0x254);
  param_1[0x40] = (undefined1 *)((long)param_1 + 0x20c);
  param_1[0x36] = 0;
  *(undefined1 *)((long)param_1 + 0x264) = 0;
  param_1[0x4b] = (undefined1 *)((long)param_1 + 0x264);
  *(undefined1 *)((long)param_1 + 0x22c) = 0;
  param_1[0x44] = (undefined1 *)((long)param_1 + 0x22c);
  *(undefined1 *)((long)param_1 + 0x274) = 0;
  param_1[0x4d] = (undefined1 *)((long)param_1 + 0x274);
  *(undefined4 *)(param_1 + 0x39) = 0;
  *(undefined4 *)(param_1 + 0x3b) = 0;
  *(undefined1 *)((long)param_1 + 0x284) = 0;
  param_1[0x4f] = (undefined1 *)((long)param_1 + 0x284);
  *(undefined4 *)(param_1 + 0x3d) = 0;
  *(undefined4 *)(param_1 + 0x3f) = 0;
  *(undefined1 *)((long)param_1 + 0x294) = 0;
  param_1[0x51] = (undefined1 *)((long)param_1 + 0x294);
  *(undefined4 *)(param_1 + 0x41) = 0;
  *(undefined4 *)(param_1 + 0x43) = 0;
  *(undefined1 *)((long)param_1 + 0x2a4) = 0;
  param_1[0x53] = (undefined1 *)((long)param_1 + 0x2a4);
  *(undefined4 *)(param_1 + 0x45) = 0;
  *(undefined4 *)(param_1 + 0x47) = 0;
  *(undefined1 *)((long)param_1 + 0x2b4) = 0;
  param_1[0x55] = (undefined1 *)((long)param_1 + 0x2b4);
  *(undefined4 *)(param_1 + 0x48) = 0;
  param_1[0x58] = 0;
  *(undefined1 *)((long)param_1 + 0x2c4) = 0;
  param_1[0x57] = (undefined1 *)((long)param_1 + 0x2c4);
  param_1[0x5a] = 0;
  param_1[0x59] = 0;
                    /* try { // try from 010e5008 to 010e500f has its CatchHandler @ 010e51b4 */
  FUN_0117cfb4(param_1 + 0x5b);
                    /* try { // try from 010e5014 to 010e501b has its CatchHandler @ 010e51ac */
  FUN_010f7640(param_1 + 0x5f);
  puVar5 = (undefined8 *)*param_1;
  param_1[0x73] = 0;
  param_1[0x72] = 0;
  param_1[0x74] = *puVar5;
  lVar4 = puVar5[1];
  param_1[0x75] = lVar4;
  if (lVar4 != 0) {
    FUN_013a0a00(1,lVar4 + 8);
    puVar5 = (undefined8 *)*param_1;
  }
  param_1[0x76] = 0;
  param_1[0x77] = *puVar5;
  lVar4 = puVar5[1];
  param_1[0x78] = lVar4;
  if (lVar4 != 0) {
    FUN_013a0a00(1,lVar4 + 8);
    puVar5 = (undefined8 *)*param_1;
  }
  param_1[0x79] = 0;
                    /* try { // try from 010e507c to 010e508f has its CatchHandler @ 010e51a4 */
  FUN_0121c350(param_1 + 0x7a,puVar1,0,0x7fffffff);
  param_1[0x7c] = 0;
  param_1[0x7d] = *puVar5;
  lVar4 = puVar5[1];
  param_1[0x7e] = lVar4;
  if (lVar4 != 0) {
    FUN_013a0a00(1,lVar4 + 8);
  }
  *(undefined1 *)(param_1 + 0x7f) = 0;
                    /* try { // try from 010e50b8 to 010e50e3 has its CatchHandler @ 010e51c8 */
  uVar3 = FUN_0108f990(0);
  FUN_01092b54(&local_100,"/builds/master/acrobits/ali/src/ali_net_http.cpp",0x64500000030,puVar1,0,
               uVar3);
  puVar2 = local_100;
  if (local_100 != (undefined *)0x0) {
    local_70 = 0;
    uStack_68 = 0;
    uStack_c8 = 3;
    local_d0 = &DAT_0029b1fb;
    uStack_88 = CONCAT44(uStack_c4,3);
    local_80 = 0;
    uStack_78 = 0;
    local_90 = &DAT_0029b1fb;
                    /* try { // try from 010e5118 to 010e517b has its CatchHandler @ 010e51d0 */
    FUN_0117da1c(&local_70,&local_80,&local_d0,&local_90);
    uStack_98 = CONCAT44(uStack_64,uStack_68);
    puVar2 = puVar2 + 0x40;
    local_a0 = local_70;
    FUN_0117db64(puVar2,&local_a0);
    uStack_b8 = CONCAT44(uStack_74,uStack_78);
    local_a8 = 0x30;
    local_b0 = "ali::network::http::basic_request::basic_request";
    local_c0 = local_80;
    FUN_0117d7a0(puVar2,&local_b0,&local_c0);
    FUN_0117dc58(puVar2,&local_d0);
  }
  FUN_0109275c(&local_100);
  return;
}

