// rea decompile_all
// name: FUN_00ccef88
// address: 0xccef88
// body: available
// range: 0xccef88-0xccf2fb inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_00ccef88(long param_1,long *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  ulong uVar3;
  undefined8 uVar4;
  long lVar5;
  long lVar6;
  undefined4 uVar7;
  char *pcVar8;
  undefined8 *local_120;
  char *local_118;
  undefined4 local_110;
  char *local_108;
  undefined4 local_100;
  long local_f8 [6];
  char *local_c8;
  undefined4 local_c0;
  undefined8 *local_b8;
  undefined *local_b0;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined *local_a0;
  undefined8 uStack_98;
  char *local_90;
  undefined4 local_88;
  char *local_80;
  undefined8 uStack_78;
  undefined *local_70;
  undefined8 uStack_68;
  undefined *local_60;
  undefined4 uStack_58;
  undefined4 uStack_54;
  char *local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  
  puVar2 = operator_new(0x60);
  lVar5 = *param_2;
  *(undefined1 *)((long)puVar2 + 0x1c) = 0;
  puVar2[2] = (undefined1 *)((long)puVar2 + 0x1c);
  *(undefined1 *)((long)puVar2 + 0x2c) = 0;
  puVar2[4] = (undefined1 *)((long)puVar2 + 0x2c);
  *(undefined1 *)((long)puVar2 + 0xc) = 0;
  *puVar2 = (undefined1 *)((long)puVar2 + 0xc);
  *(undefined4 *)(puVar2 + 1) = 0;
  *(undefined4 *)(puVar2 + 3) = 0;
  *(undefined1 *)((long)puVar2 + 0x3c) = 0;
  puVar2[6] = (undefined1 *)((long)puVar2 + 0x3c);
  *(undefined1 *)((long)puVar2 + 0x4c) = 0;
  puVar2[8] = (undefined1 *)((long)puVar2 + 0x4c);
  *(undefined4 *)(puVar2 + 5) = 0;
  *(undefined4 *)(puVar2 + 7) = 0;
  *(undefined4 *)(puVar2 + 9) = 0;
  puVar2[10] = 0;
  puVar2[0xb] = 0;
  local_b8 = puVar2;
                    /* try { // try from 00ccf018 to 00ccf023 has its CatchHandler @ 00ccf318 */
  FUN_0121cbc8(puVar2 + 2,lVar5 + 0x40,0,0x7fffffff);
  if (*(int *)(puVar2 + 3) == 0) {
    uVar7 = 0x1a;
    pcVar8 = "Missing Message-ID header.";
  }
  else {
    local_c0 = 6;
    local_c8 = "Status";
                    /* try { // try from 00ccf048 to 00ccf053 has its CatchHandler @ 00ccf314 */
    uVar3 = FUN_00cce36c(*param_2 + 0x70,&local_c8,puVar2 + 4);
    if ((uVar3 & 1) != 0) {
      lVar6 = *(long *)(*param_2 + 0x58);
      lVar5 = lVar6 + -1;
      if ((0 < lVar6) && (lVar6 = *(long *)(*param_2 + 0x60), lVar5 <= lVar6)) {
        puVar2[10] = lVar5;
        puVar2[0xb] = lVar6 - lVar5;
      }
      local_b8 = (undefined8 *)0x0;
      local_120 = puVar2;
                    /* try { // try from 00ccf084 to 00ccf08b has its CatchHandler @ 00ccf300 */
      FUN_00cce4d4(param_1 + 0x268,&local_120);
      puVar2 = local_120;
      if (local_120 != (undefined8 *)0x0) {
        puVar1 = local_120 + 4;
        FUN_0121c4d4(local_120 + 8);
        FUN_0121c4d4(puVar2 + 6);
        FUN_0121c4d4(puVar1);
        FUN_0121c4d4(puVar2 + 2);
        FUN_0121c4d4(puVar2);
        operator_delete(puVar2);
      }
      local_120 = (undefined8 *)0xffffffffffffffff;
                    /* try { // try from 00ccf0d4 to 00ccf0d7 has its CatchHandler @ 00ccf2fc */
      FUN_0109f05c(param_1 + 0x110);
      return;
    }
    uVar7 = 0x24;
    pcVar8 = "Missing or ill-formed Status header.";
  }
                    /* try { // try from 00ccf0f8 to 00ccf123 has its CatchHandler @ 00ccf31c */
  uVar4 = FUN_0108f990(0);
  FUN_01092b54(local_f8,"/builds/master/acrobits/siplib/src/Msrp_Core.cpp",0xbba00000030,
               param_1 + 200,0,uVar4);
  if (local_f8[0] != 0) {
    local_50 = "Session Id";
    uStack_48 = 10;
    local_60 = &DAT_0029b1fb;
    uStack_58 = 3;
                    /* try { // try from 00ccf158 to 00ccf27b has its CatchHandler @ 00ccf324 */
    FUN_008ad3f0(local_f8,&local_50,&local_60,param_1 + 0x180);
    lVar5 = local_f8[0];
    local_b0 = &DAT_0029b1fb;
    uStack_a8 = 3;
    uStack_68 = CONCAT44(uStack_a4,3);
    local_50 = (char *)0x0;
    uStack_48 = 0;
    local_60 = (undefined *)0x0;
    uStack_58 = 0;
    local_70 = &DAT_0029b1fb;
    FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
    uStack_78 = CONCAT44(uStack_44,uStack_48);
    lVar5 = lVar5 + 0x40;
    local_80 = local_50;
    FUN_0117db64(lVar5,&local_80);
    uStack_98 = CONCAT44(uStack_54,uStack_58);
    local_88 = 0x26;
    local_90 = "Msrp::Core::PrivateSession::reportRead";
    local_a0 = local_60;
    FUN_0117d7a0(lVar5,&local_90,&local_a0);
    FUN_0117dc58(lVar5,&local_b0);
    local_b0 = &DAT_0029b1fb;
    local_50 = (char *)0x0;
    uStack_48 = 0;
    uStack_a8 = 3;
    uStack_68 = CONCAT44(uStack_a4,3);
    local_60 = (undefined *)0x0;
    uStack_58 = 0;
    local_70 = &DAT_0029b1fb;
    FUN_0117da1c(&local_50,&local_60,&local_b0,&local_70);
    uStack_78 = CONCAT44(uStack_44,uStack_48);
    lVar5 = local_f8[0] + 0x40;
    local_80 = local_50;
    FUN_0117db64(lVar5,&local_80);
    uStack_98 = CONCAT44(uStack_54,uStack_58);
    local_88 = 0x22;
    local_90 = "\nIgnoring received REPORT request.";
    local_a0 = local_60;
    FUN_0117d7a0(lVar5,&local_90,&local_a0);
    FUN_0117dc58(lVar5,&local_b0);
    local_100 = 6;
    local_108 = "Reason";
                    /* try { // try from 00ccf298 to 00ccf2a7 has its CatchHandler @ 00ccf310 */
    local_118 = pcVar8;
    local_110 = uVar7;
    FUN_009bfeac(local_f8,&local_108,&local_118);
  }
  FUN_0109275c(local_f8);
  FUN_0121c4d4(puVar2 + 8);
  FUN_0121c4d4(puVar2 + 6);
  FUN_0121c4d4(puVar2 + 4);
  FUN_0121c4d4(puVar2 + 2);
  FUN_0121c4d4(puVar2);
  operator_delete(puVar2);
  return;
}

