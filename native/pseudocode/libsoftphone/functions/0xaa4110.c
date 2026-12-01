// rea decompile_all
// name: FUN_00aa4110
// address: 0xaa4110
// body: available
// range: 0xaa4110-0xaa4513 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00aa4110(long param_1,undefined8 *param_2,undefined4 param_3)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  undefined1 *puStack_188;
  undefined8 local_180;
  undefined4 local_174;
  undefined8 local_170;
  undefined8 uStack_168;
  char *local_160;
  undefined4 local_158;
  long local_150 [6];
  undefined4 *local_120;
  undefined4 local_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined4 *local_f8;
  undefined4 local_f0;
  undefined4 local_e8 [2];
  undefined *local_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  char *local_d0;
  ulong uStack_c8;
  char *local_c0;
  undefined8 uStack_b8;
  char *local_b0;
  ulong uStack_a8;
  char *local_a0;
  ulong uStack_98;
  char *local_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  char *local_80;
  undefined8 uStack_78;
  
  uStack_108 = param_2[1];
  local_110 = *param_2;
  local_e8[0] = param_3;
  FUN_00aa2d90(&local_f8,param_1,&local_110);
  local_120 = &DAT_002bc31a;
  if (local_f8 != (undefined4 *)0x0) {
    local_120 = local_f8;
  }
  local_118 = local_f0;
                    /* try { // try from 00aa4170 to 00aa417b has its CatchHandler @ 00aa4548 */
  lVar1 = FUN_00aa2f2c(param_1,&local_120);
  local_80 = (char *)((long)&uStack_78 + 4);
  uStack_78 = 0;
                    /* try { // try from 00aa418c to 00aa41b7 has its CatchHandler @ 00aa4530 */
  uVar2 = FUN_0108f990(0);
  FUN_01092b54(local_150,
               "/builds/master/acrobits/libsoftphone/shared/Registrator/RegistratorAgentWithDialogInfo.cpp"
               ,0x1f10000005a,&local_80,0,uVar2);
  FUN_0121c4d4(&local_80);
  if (local_150[0] != 0) {
    local_80 = (char *)0x0;
    uStack_d8 = 3;
    local_e0 = &DAT_0029b1fb;
    uStack_98 = CONCAT44(uStack_d4,3);
    uStack_78 = uStack_78 & 0xffffffff00000000;
    local_90 = (char *)0x0;
    uStack_88 = 0;
    local_a0 = "%{}";
                    /* try { // try from 00aa41f8 to 00aa425b has its CatchHandler @ 00aa4540 */
    FUN_0117da1c(&local_80,&local_90,&local_e0,&local_a0);
    lVar5 = local_150[0] + 0x40;
    uStack_a8 = uStack_78;
    local_b0 = local_80;
    FUN_0117db64(lVar5,&local_b0);
    uStack_c8 = CONCAT44(uStack_84,uStack_88);
    uStack_b8 = CONCAT44(uStack_b8._4_4_,0x30);
    local_c0 = "Registration::AgentWithDialogInfo::onEntityError";
    local_d0 = local_90;
    FUN_0117d7a0(lVar5,&local_c0,&local_d0);
    FUN_0117dc58(lVar5,&local_e0);
    uStack_168 = param_2[1];
    local_170 = *param_2;
    local_158 = 6;
    local_160 = "Entity";
                    /* try { // try from 00aa4278 to 00aa4287 has its CatchHandler @ 00aa452c */
    uVar2 = FUN_009bfeac(local_150,&local_160,&local_170);
    local_90 = "%{}";
    uStack_78._0_4_ = 0xe;
    local_80 = "New Error Code";
    uStack_88 = 3;
                    /* try { // try from 00aa42a8 to 00aa42b7 has its CatchHandler @ 00aa4528 */
    uVar2 = FUN_00aa7604(uVar2,&local_80,&local_90,local_e8);
    local_90 = "%{}";
    uStack_88 = 3;
    uStack_78._0_4_ = 0xf;
    local_80 = "Full Entity Uri";
                    /* try { // try from 00aa42d4 to 00aa42e3 has its CatchHandler @ 00aa4524 */
    uVar2 = FUN_008ad3f0(uVar2,&local_80,&local_90,&local_f8);
    local_90 = "%{}";
    uStack_78._0_4_ = 0xe;
    local_80 = "Record Version";
    uStack_88 = 3;
                    /* try { // try from 00aa4308 to 00aa4313 has its CatchHandler @ 00aa4520 */
    uVar2 = FUN_008e24ac(uVar2,&local_80,&local_90,lVar1 + 8);
    local_90 = "%{}";
    uStack_78._0_4_ = 0x11;
    local_80 = "Record Error Code";
    uStack_88 = 3;
                    /* try { // try from 00aa4334 to 00aa433f has its CatchHandler @ 00aa451c */
    uVar2 = FUN_00aa7604(uVar2,&local_80,&local_90,lVar1 + 0xc);
    local_174 = *(undefined4 *)(lVar1 + 0x18);
    local_90 = "%{}";
    local_80 = "Dialog Count";
    uStack_78 = CONCAT44(uStack_78._4_4_,0xc);
    uStack_88 = 3;
                    /* try { // try from 00aa4368 to 00aa4377 has its CatchHandler @ 00aa4518 */
    uVar2 = FUN_008e24ac(uVar2,&local_80,&local_90,&local_174);
    puStack_188 = (undefined1 *)((long)&local_180 + 4);
    local_180 = 0;
    if (*(int *)(lVar1 + 0x18) != 0) {
      uVar4 = 0;
      lVar5 = 0x20;
      do {
        lVar3 = *(long *)(lVar1 + 0x10);
        if (uVar4 != 0) {
          local_e0 = &DAT_00296711;
          uStack_d8 = 2;
                    /* try { // try from 00aa43c0 to 00aa43cb has its CatchHandler @ 00aa4550 */
          FUN_0121d03c(&puStack_188,&local_e0);
        }
        local_d0 = 
        "[%{ 3}]       Dialog Id: %{}\n       Local Identity: %{}\n      Remote Identity: %{}\n                State: %{}\n            Direction: %{}\n             Duration: %{} s"
        ;
        uStack_c8 = CONCAT44(uStack_c8._4_4_,0xa5);
        local_90 = (char *)0x0;
        uStack_88 = 0;
        local_a0 = (char *)0x0;
        uStack_98 = uStack_98 & 0xffffffff00000000;
        uStack_a8 = uStack_c8;
        local_b0 = 
        "[%{ 3}]       Dialog Id: %{}\n       Local Identity: %{}\n      Remote Identity: %{}\n                State: %{}\n            Direction: %{}\n             Duration: %{} s"
        ;
                    /* try { // try from 00aa43ec to 00aa4463 has its CatchHandler @ 00aa4554 */
        FUN_0117da1c(&local_90,&local_a0,&local_d0,&local_b0);
        uStack_b8 = CONCAT44(uStack_84,uStack_88);
        local_c0 = local_90;
        FUN_0117db64(&puStack_188,&local_c0);
        uStack_78 = uStack_98;
        local_80 = local_a0;
        FUN_0117e344(&puStack_188,uVar4,0,4,&local_80);
        lVar3 = lVar3 + lVar5;
        FUN_00aa5490(&puStack_188,&local_d0,lVar3 + -0x20,lVar3 + -0x18,lVar3 + -0x10,lVar3 + -8,
                     lVar3 + -4);
        FUN_0117dc58(&puStack_188,&local_d0);
        uVar4 = uVar4 + 1;
        lVar5 = lVar5 + 0x28;
      } while (uVar4 != *(uint *)(lVar1 + 0x18));
    }
    local_80 = "Dialogs";
    local_90 = "%{}";
    uStack_78 = CONCAT44(uStack_78._4_4_,7);
    uStack_88 = 3;
                    /* try { // try from 00aa44a0 to 00aa44b3 has its CatchHandler @ 00aa4514 */
    FUN_008ad3f0(uVar2,&local_80,&local_90,&puStack_188);
    FUN_0121c4d4(&puStack_188);
  }
  FUN_0109275c(local_150);
                    /* try { // try from 00aa44c8 to 00aa44eb has its CatchHandler @ 00aa4548 */
  FUN_00aa4578(param_1 + 0x70,&local_f8);
  *(undefined4 *)(lVar1 + 8) = 0;
  *(undefined4 *)(lVar1 + 0xc) = local_e8[0];
  FUN_00aa5300(lVar1 + 0x10,*(undefined4 *)(lVar1 + 0x18));
  FUN_0109f05c(param_1 + 0x40);
  FUN_0121c4d4(&local_f8);
  return;
}

