// rea decompile_all
// name: FUN_01176e34
// address: 0x1176e34
// body: available
// range: 0x1176e34-0x11772b3 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_01176e34(undefined8 param_1,long *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  ulong uVar3;
  long *plVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  char *local_f0;
  undefined4 local_e8;
  char *local_e0;
  undefined4 local_d8;
  char local_d4 [4];
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined4 local_78;
  undefined4 local_74;
  undefined1 auStack_70 [16];
  char *local_60;
  undefined4 local_58;
  char *local_50;
  undefined4 local_48;
  undefined4 uStack_44;
  
  if (*param_2 == 0) {
    return 0;
  }
  local_50 = (char *)0x0;
  local_48 = 0;
  uStack_44 = 0;
  local_58 = 0x1b;
  local_60 = "urn:ietf:params:xml:ns:pidf";
  local_d8 = 4;
  local_e0 = "pidf";
                    /* try { // try from 01176e88 to 01176e93 has its CatchHandler @ 01177368 */
  FUN_0121c414(auStack_70,&local_e0);
                    /* try { // try from 01176e94 to 01176ea3 has its CatchHandler @ 01177358 */
  FUN_00a77e4c(&local_50,&local_60,auStack_70);
  FUN_0121c4d4(auStack_70);
  local_60 = "urn:ietf:params:xml:ns:pidf:data-model";
  local_58 = 0x26;
  local_e0 = "dm";
  local_d8 = 2;
                    /* try { // try from 01176ed4 to 01176edf has its CatchHandler @ 01177354 */
  FUN_0121c414(auStack_70,&local_e0);
                    /* try { // try from 01176ee0 to 01176eef has its CatchHandler @ 01177350 */
  FUN_00a77e4c(&local_50,&local_60,auStack_70);
  FUN_0121c4d4(auStack_70);
  local_60 = "urn:ietf:params:xml:ns:pidf:rpid";
  local_58 = 0x20;
  local_e0 = "rpid";
  local_d8 = 4;
                    /* try { // try from 01176f20 to 01176f2b has its CatchHandler @ 0117734c */
  FUN_0121c414(auStack_70,&local_e0);
                    /* try { // try from 01176f2c to 01176f3b has its CatchHandler @ 01177348 */
  FUN_00a77e4c(&local_50,&local_60,auStack_70);
  FUN_0121c4d4(auStack_70);
  local_60 = "urn:ietf:params:xml:ns:pidf:cipid";
  local_58 = 0x21;
  local_e0 = "cipid";
  local_d8 = 5;
                    /* try { // try from 01176f6c to 01176f77 has its CatchHandler @ 01177344 */
  FUN_0121c414(auStack_70,&local_e0);
                    /* try { // try from 01176f78 to 01176f87 has its CatchHandler @ 01177340 */
  FUN_00a77e4c(&local_50,&local_60,auStack_70);
  FUN_0121c4d4(auStack_70);
  local_60 = "urn:ietf:params:xml:ns:pidf:caps";
  local_58 = 0x20;
  local_e0 = "caps";
  local_d8 = 4;
                    /* try { // try from 01176fb8 to 01176fc3 has its CatchHandler @ 0117733c */
  FUN_0121c414(auStack_70,&local_e0);
                    /* try { // try from 01176fc4 to 01176fd3 has its CatchHandler @ 01177338 */
  FUN_00a77e4c(&local_50,&local_60,auStack_70);
  FUN_0121c4d4(auStack_70);
  local_60 = "urn:oma:xml:prs:pidf:oma-pres";
  local_58 = 0x1d;
  local_e0 = "op";
  local_d8 = 2;
                    /* try { // try from 01177004 to 0117700f has its CatchHandler @ 01177334 */
  FUN_0121c414(auStack_70,&local_e0);
                    /* try { // try from 01177010 to 0117701f has its CatchHandler @ 01177330 */
  FUN_00a77e4c(&local_50,&local_60,auStack_70);
  FUN_0121c4d4(auStack_70);
                    /* try { // try from 0117702c to 01177033 has its CatchHandler @ 0117732c */
  FUN_0122a118(*param_2,&local_50);
  FUN_008bf8bc(&local_50);
  plVar4 = *(long **)*param_2;
  if (*(int *)((long)plVar4 + -4) != 0xd) {
    return 0;
  }
  if (*plVar4 != 0x6572703a66646970 || *(long *)((long)plVar4 + 5) != 0x65636e6573657270) {
    return 0;
  }
  local_d8 = 0;
  local_e0 = local_d4;
  local_d4[0] = '\0';
  uStack_c8 = 0;
  local_d0 = 0;
  uStack_b8 = 0;
  uStack_c0 = 0;
  uStack_a8 = 0;
  local_b0 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_88 = 0;
  local_90 = 0;
                    /* try { // try from 011770d4 to 011770db has its CatchHandler @ 011772dc */
  FUN_0122ab08(&local_80);
  lVar5 = *param_2;
  uVar6 = *(undefined8 *)(lVar5 + 0x20);
  local_f0 = "entity";
  *(undefined8 *)(lVar5 + 0x20) = local_90;
  uVar1 = *(undefined4 *)(lVar5 + 0x28);
  local_e8 = 6;
  uVar2 = uStack_88._4_4_;
  *(undefined4 *)(lVar5 + 0x28) = (undefined4)uStack_88;
  uStack_88 = CONCAT44(*(undefined4 *)(lVar5 + 0x2c),uVar1);
  *(undefined4 *)(lVar5 + 0x2c) = uVar2;
  lVar5 = *param_2;
  uVar7 = *(undefined8 *)(lVar5 + 0x10);
  *(undefined8 *)(lVar5 + 0x10) = local_80;
  uVar1 = *(undefined4 *)(lVar5 + 0x18);
  *(undefined4 *)(lVar5 + 0x18) = local_78;
  uVar2 = *(undefined4 *)(lVar5 + 0x1c);
  *(undefined4 *)(lVar5 + 0x1c) = local_74;
                    /* try { // try from 0117715c to 0117718f has its CatchHandler @ 01177318 */
  local_90 = uVar6;
  local_80 = uVar7;
  local_78 = uVar1;
  local_74 = uVar2;
  uVar3 = FUN_0116f120(&local_e0,&local_90,&local_f0);
  if ((uVar3 & 1) != 0) {
    local_48 = 10;
    local_50 = "pidf:tuple";
    uVar3 = FUN_01174da4(&local_d0,&local_80,&local_50);
    if ((uVar3 & 1) != 0) {
      local_48 = 5;
      local_50 = "pidf:";
                    /* try { // try from 011771a8 to 011771b3 has its CatchHandler @ 011772b8 */
      FUN_0121c414(auStack_70,&local_50);
                    /* try { // try from 011771b4 to 011771c7 has its CatchHandler @ 011772bc */
      FUN_0121c350(&local_50,auStack_70,0,0x7fffffff);
      local_58 = 4;
      local_60 = "note";
                    /* try { // try from 011771dc to 011771ff has its CatchHandler @ 011772c4 */
      uVar6 = FUN_0121d03c(&local_50,&local_60);
      uVar3 = FUN_0116f2d0(&uStack_a0,&local_80,uVar6,auStack_70);
      FUN_0121c4d4(&local_50);
      if ((uVar3 & 1) != 0) {
        local_48 = 9;
        local_50 = "dm:person";
                    /* try { // try from 0117722c to 0117724b has its CatchHandler @ 011772bc */
        uVar3 = FUN_01175198(&uStack_c0,&local_80,&local_50);
        if ((uVar3 & 1) != 0) {
          FUN_011767d8(&local_b0,&local_80);
          FUN_0121c4d4(auStack_70);
                    /* try { // try from 01177254 to 0117725f has its CatchHandler @ 011772b4 */
          FUN_00cdbfb0(param_1,&local_e0);
          uVar6 = 1;
          goto LAB_01177274;
        }
      }
      FUN_0121c4d4(auStack_70);
    }
  }
  uVar6 = 0;
LAB_01177274:
  thunk_FUN_0122acec(&local_80);
  FUN_00805638(&local_90);
  FUN_00cdf3d8(&uStack_a0);
  FUN_00cdf6a4(&local_b0);
  FUN_00cdfb94(&uStack_c0);
  FUN_00ce0990(&local_d0);
  FUN_0121c4d4(&local_e0);
  return uVar6;
}

