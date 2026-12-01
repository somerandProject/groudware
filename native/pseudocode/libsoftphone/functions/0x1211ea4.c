// rea decompile_all
// name: FUN_01211ea4
// address: 0x1211ea4
// body: available
// range: 0x1211ea4-0x1214f77 inclusive
// non_contiguous: false
// provider: Ghidra 12.2 (ghidra)
// analysis_profile: 220d7d1b9209fbe6aa232503496f57d239b1599944ed95f51ef4b1b2c144cf17
// limitations: Ghidra Program checkpoint mode is enabled (REA_GHIDRA_CHECKPOINT_DIR). Opening the same target/profile automatically restores saved analysis, names, comments and types; no separate save or restore tool is needed. Restored analysis is retained state, not a fresh discovery.; REA saves initial completed analysis and metadata changes on normal close (close_binary in MCP). A failed save retains the live session for close retry. Sessions can share a target; a save is refused when another session saved first, and its edits must be reapplied after reopening. Cancellation or process failure can lose changes after the last successful save; unfinished initial auto-analysis is not resumable.; The live project is a temporary working copy. Checkpoints persist in REA_GHIDRA_CHECKPOINT_DIR; source executables and caller-selected source projects are not modified.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Created the initial owned Ghidra Program from the executable and saved its analysis checkpoint; metadata edits are saved on normal close.; Known provider defect ghidra-10154 (jump-table-unrecovered-function-truncated): Ghidra 12.2 leaves an aarch64 switch unrecovered when it is a byte-offset bounded by and-0xff. The function body stops at the indirect branch. Upstream issue https://github.com/NationalSecurityAgency/ghidra/issues/10154 is open and names a Swift -O swift-enum switch; it has no fix commit and no milestone. REA reproduced the unrecovered jump table on the exact 12.2 build with an AArch64 ELF object of that instruction shape. A compare-bounded byte table still recovers. This record stays on every admitted build until a release is known to clear it.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_01211ea4(undefined8 *param_1,undefined8 *param_2)

{
  char *pcVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  long lVar7;
  uint uVar8;
  char *pcVar9;
  char *pcVar10;
  int iVar11;
  long lVar12;
  undefined8 *puVar13;
  int *piVar14;
  ulong uVar15;
  uint *puVar16;
  ulong uVar17;
  ulong uVar18;
  long lVar19;
  undefined8 *puVar20;
  long lVar21;
  char *local_140;
  undefined4 local_138;
  long local_130;
  undefined4 local_128;
  char *local_120;
  undefined8 local_118;
  long local_110;
  undefined4 local_108;
  char *local_100;
  undefined4 local_f8;
  char *local_f0;
  undefined4 local_e8;
  char *local_e0;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined8 local_d0;
  undefined8 uStack_c8;
  char *local_c0;
  int local_b8;
  char *local_b0;
  ulong uStack_a8;
  char *local_a0;
  undefined8 uStack_98;
  undefined8 local_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  char *local_78;
  undefined8 uStack_70;
  
  local_78 = (char *)0x0;
  uStack_70 = uStack_70 & 0xffffffff00000000;
  local_e0 = "v=%{}\r\n";
  uStack_d8 = 7;
  uStack_98 = CONCAT44(uStack_d4,7);
  param_1[1] = 0;
  local_88 = 0;
  *(undefined1 *)((long)param_1 + 0xc) = 0;
  *param_1 = (undefined1 *)((long)param_1 + 0xc);
  uStack_80 = 0;
  local_a0 = "v=%{}\r\n";
                    /* try { // try from 01211f08 to 01211f73 has its CatchHandler @ 01214fac */
  FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
  uStack_a8 = uStack_70;
  local_b0 = local_78;
  FUN_0117db64(param_1,&local_b0);
  local_b8 = *(int *)(param_2 + 1);
  uStack_c8 = CONCAT44(uStack_7c,uStack_80);
  local_c0 = "";
  if ((char *)*param_2 != (char *)0x0) {
    local_c0 = (char *)*param_2;
  }
  local_d0 = local_88;
  FUN_0117d7a0(param_1,&local_c0,&local_d0);
  FUN_0117dc58(param_1,&local_e0);
  local_78 = "o=%{} %{} %{} %{} %{} %{}\r\n";
  uStack_70._0_4_ = 0x1b;
                    /* try { // try from 01211fa0 to 01211fb7 has its CatchHandler @ 01214f94 */
  FUN_01107ed0(param_1,&local_78,param_2 + 2,param_2 + 4,param_2 + 6,param_2 + 8,param_2 + 10,
               param_2 + 0xc);
  FUN_0117dc58(param_1,&local_78);
  local_78 = (char *)0x0;
  uStack_70 = (ulong)uStack_70._4_4_ << 0x20;
  uStack_d8 = 7;
  local_e0 = "s=%{}\r\n";
  uStack_98 = CONCAT44(uStack_d4,7);
  local_88 = 0;
  uStack_80 = 0;
  local_a0 = "s=%{}\r\n";
                    /* try { // try from 01211fe4 to 0121204f has its CatchHandler @ 01214fa8 */
  FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
  uStack_a8 = uStack_70;
  local_b0 = local_78;
  FUN_0117db64(param_1,&local_b0);
  local_b8 = *(int *)(param_2 + 0xf);
  uStack_c8 = CONCAT44(uStack_7c,uStack_80);
  local_c0 = "";
  if ((char *)param_2[0xe] != (char *)0x0) {
    local_c0 = (char *)param_2[0xe];
  }
  local_d0 = local_88;
  FUN_0117d7a0(param_1,&local_c0,&local_d0);
  FUN_0117dc58(param_1,&local_e0);
  lVar7 = param_2[0x10];
  if (lVar7 != 0) {
    local_78 = "c=%{} %{} %{}\r\n";
    uStack_70 = CONCAT44(uStack_70._4_4_,0xf);
                    /* try { // try from 01212074 to 0121208b has its CatchHandler @ 01214f8c */
    FUN_009536ac(param_1,&local_78,lVar7,lVar7 + 0x10,lVar7 + 0x20);
    FUN_0117dc58(param_1,&local_78);
  }
  if (*(int *)(param_2 + 0x12) != 0) {
    uVar15 = 0;
    do {
      puVar20 = *(undefined8 **)(param_2[0x11] + uVar15 * 8);
      local_e0 = "t=%{} %{}\r\n";
      uStack_d8 = 0xb;
      uStack_98 = CONCAT44(uStack_d4,0xb);
      local_78 = (char *)0x0;
      uStack_70 = uStack_70 & 0xffffffff00000000;
      local_88 = 0;
      uStack_80 = 0;
      local_a0 = "t=%{} %{}\r\n";
                    /* try { // try from 012120d4 to 012121b7 has its CatchHandler @ 01215078 */
      FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
      uStack_a8 = uStack_70;
      local_b0 = local_78;
      FUN_0117db64(param_1,&local_b0);
      local_b8 = *(int *)(puVar20 + 1);
      uStack_c8 = CONCAT44(uStack_7c,uStack_80);
      local_c0 = "";
      if ((char *)*puVar20 != (char *)0x0) {
        local_c0 = (char *)*puVar20;
      }
      local_d0 = local_88;
      FUN_0117d7a0(param_1,&local_c0,&local_d0);
      uStack_98 = CONCAT44(uStack_d4,uStack_d8);
      local_78 = (char *)0x0;
      uStack_70 = uStack_70 & 0xffffffff00000000;
      local_88 = 0;
      uStack_80 = 0;
      local_a0 = local_e0;
      FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
      uStack_a8 = uStack_70;
      local_b0 = local_78;
      FUN_0117db64(param_1,&local_b0);
      local_b8 = *(int *)(puVar20 + 3);
      uStack_c8 = CONCAT44(uStack_7c,uStack_80);
      local_c0 = "";
      if ((char *)puVar20[2] != (char *)0x0) {
        local_c0 = (char *)puVar20[2];
      }
      local_d0 = local_88;
      FUN_0117d7a0(param_1,&local_c0,&local_d0);
      FUN_0117dc58(param_1,&local_e0);
      uVar15 = uVar15 + 1;
    } while (uVar15 != *(uint *)(param_2 + 0x12));
  }
  local_f0 = "group";
  local_e8 = 5;
                    /* try { // try from 012121e4 to 012121ef has its CatchHandler @ 01214f84 */
  FUN_01215180(param_1,param_2 + 0x17,&local_f0);
  local_f8 = 0xd;
  local_100 = "msid-semantic";
                    /* try { // try from 0121220c to 01212217 has its CatchHandler @ 01214f80 */
  FUN_01215180(param_1,param_2 + 0x21,&local_100);
  if (*(char *)(param_2 + 0x19) != '\0') {
    uStack_70 = CONCAT44(uStack_70._4_4_,0xc);
    local_78 = "a=ice-lite\r\n";
                    /* try { // try from 01212234 to 0121224b has its CatchHandler @ 01214f88 */
    FUN_0117dc58(param_1,&local_78);
    FUN_0117dc58(param_1,&local_78);
  }
  local_110 = param_2[0x1e];
  local_108 = *(undefined4 *)(param_2 + 0x1f);
                    /* try { // try from 0121225c to 01212267 has its CatchHandler @ 01214f90 */
  FUN_012153e4(param_1,&local_110);
  if (*(int *)(param_2 + 0x1b) != 0) {
    local_78 = (char *)0x0;
    uStack_70 = uStack_70 & 0xffffffff00000000;
    uStack_d8 = 0x11;
    local_e0 = "a=ice-ufrag:%{}\r\n";
    uStack_98 = CONCAT44(uStack_d4,0x11);
    local_88 = 0;
    uStack_80 = 0;
    local_a0 = "a=ice-ufrag:%{}\r\n";
                    /* try { // try from 0121229c to 01212307 has its CatchHandler @ 01214f9c */
    FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
    uStack_a8 = uStack_70;
    local_b0 = local_78;
    FUN_0117db64(param_1,&local_b0);
    local_b8 = *(int *)(param_2 + 0x1b);
    uStack_c8 = CONCAT44(uStack_7c,uStack_80);
    local_c0 = "";
    if ((char *)param_2[0x1a] != (char *)0x0) {
      local_c0 = (char *)param_2[0x1a];
    }
    local_d0 = local_88;
    FUN_0117d7a0(param_1,&local_c0,&local_d0);
    FUN_0117dc58(param_1,&local_e0);
  }
  if (*(int *)(param_2 + 0x1d) != 0) {
    local_78 = (char *)0x0;
    uStack_70 = uStack_70 & 0xffffffff00000000;
    uStack_d8 = 0xf;
    local_e0 = "a=ice-pwd:%{}\r\n";
    uStack_98 = CONCAT44(uStack_d4,0xf);
    local_88 = 0;
    uStack_80 = 0;
    local_a0 = "a=ice-pwd:%{}\r\n";
                    /* try { // try from 0121233c to 012123a7 has its CatchHandler @ 01214f98 */
    FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
    uStack_a8 = uStack_70;
    local_b0 = local_78;
    FUN_0117db64(param_1,&local_b0);
    local_b8 = *(int *)(param_2 + 0x1d);
    uStack_c8 = CONCAT44(uStack_7c,uStack_80);
    local_c0 = "";
    if ((char *)param_2[0x1c] != (char *)0x0) {
      local_c0 = (char *)param_2[0x1c];
    }
    local_d0 = local_88;
    FUN_0117d7a0(param_1,&local_c0,&local_d0);
    FUN_0117dc58(param_1,&local_e0);
  }
  if (*(int *)(param_2 + 0x25) != 0) {
    lVar7 = 0;
    uVar15 = 0;
    do {
      local_e0 = "a=%{}\r\n";
      lVar12 = param_2[0x24];
      uStack_d8 = 7;
      uStack_98 = CONCAT44(uStack_d4,7);
      local_78 = (char *)0x0;
      uStack_70 = uStack_70 & 0xffffffff00000000;
      local_88 = 0;
      uStack_80 = 0;
      local_a0 = "a=%{}\r\n";
                    /* try { // try from 012123f4 to 01212463 has its CatchHandler @ 01215070 */
      FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
      uStack_a8 = uStack_70;
      local_b0 = local_78;
      FUN_0117db64(param_1,&local_b0);
      uStack_c8 = CONCAT44(uStack_7c,uStack_80);
      pcVar9 = *(char **)(lVar12 + lVar7);
      local_b8 = *(int *)((undefined8 *)(lVar12 + lVar7) + 1);
      local_d0 = local_88;
      local_c0 = "";
      if (pcVar9 != (char *)0x0) {
        local_c0 = pcVar9;
      }
      FUN_0117d7a0(param_1,&local_c0,&local_d0);
      FUN_0117dc58(param_1,&local_e0);
      uVar15 = uVar15 + 1;
      lVar7 = lVar7 + 0x10;
    } while (uVar15 != *(uint *)(param_2 + 0x25));
  }
  iVar6 = 8;
  pcVar9 = "inactive";
  switch(*(undefined4 *)(param_2 + 0x20)) {
  case 0:
    goto switchD_012124ac_caseD_0;
  case 1:
    break;
  case 2:
    iVar6 = 8;
    pcVar9 = "sendonly";
    break;
  case 3:
    iVar6 = 8;
    pcVar9 = "recvonly";
    break;
  case 4:
    iVar6 = 8;
    pcVar9 = "sendrecv";
    break;
  default:
    iVar6 = 0;
    pcVar9 = "";
  }
  local_e0 = "a=%{}\r\n";
  local_78 = (char *)0x0;
  uStack_70 = uStack_70 & 0xffffffff00000000;
  uStack_d8 = 7;
  uStack_98 = CONCAT44(uStack_d4,7);
  local_88 = 0;
  uStack_80 = 0;
  local_a0 = "a=%{}\r\n";
                    /* try { // try from 01212514 to 01212567 has its CatchHandler @ 01214fa4 */
  FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
  uStack_a8 = uStack_70;
  local_b0 = local_78;
  FUN_0117db64(param_1,&local_b0);
  uStack_c8 = CONCAT44(uStack_7c,uStack_80);
  local_d0 = local_88;
  local_c0 = pcVar9;
  local_b8 = iVar6;
  FUN_0117d7a0(param_1,&local_c0,&local_d0);
  FUN_0117dc58(param_1,&local_e0);
switchD_012124ac_caseD_0:
  iVar6 = 0xc;
  pcVar9 = "setup:active";
  switch(*(undefined4 *)(param_2 + 0x23)) {
  case 0:
    goto switchD_01212598_caseD_0;
  case 1:
    break;
  case 2:
    iVar6 = 0xd;
    pcVar9 = "setup:passive";
    break;
  case 3:
    iVar6 = 0xd;
    pcVar9 = "setup:actpass";
    break;
  case 4:
    iVar6 = 0xe;
    pcVar9 = "setup:holdconn";
    break;
  default:
    iVar6 = 0;
    pcVar9 = "";
  }
  local_e0 = "a=%{}\r\n";
  local_78 = (char *)0x0;
  uStack_70 = uStack_70 & 0xffffffff00000000;
  uStack_d8 = 7;
  uStack_98 = CONCAT44(uStack_d4,7);
  local_88 = 0;
  uStack_80 = 0;
  local_a0 = "a=%{}\r\n";
                    /* try { // try from 012125fc to 0121264f has its CatchHandler @ 01214fa0 */
  FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
  uStack_a8 = uStack_70;
  local_b0 = local_78;
  FUN_0117db64(param_1,&local_b0);
  uStack_c8 = CONCAT44(uStack_7c,uStack_80);
  local_d0 = local_88;
  local_c0 = pcVar9;
  local_b8 = iVar6;
  FUN_0117d7a0(param_1,&local_c0,&local_d0);
  FUN_0117dc58(param_1,&local_e0);
switchD_01212598_caseD_0:
  if (*(int *)(param_2 + 0x14) != 0 || *(int *)(param_2 + 0x16) != 0) {
    uStack_70._0_4_ = 0xe;
    local_78 = "a=fingerprint:";
                    /* try { // try from 01212680 to 01212697 has its CatchHandler @ 01214f7c */
    FUN_0117dc58(param_1,&local_78);
    FUN_0117dc58(param_1,&local_78);
                    /* try { // try from 0121269c to 012126a3 has its CatchHandler @ 01214f90 */
    FUN_012093a0(param_2 + 0x13,param_1);
    local_78 = "\r\n";
    uStack_70 = CONCAT44(uStack_70._4_4_,2);
                    /* try { // try from 012126b0 to 012126c7 has its CatchHandler @ 01214f78 */
    FUN_0117dc58(param_1,&local_78);
    FUN_0117dc58(param_1,&local_78);
  }
  if (*(int *)(param_2 + 0x27) != 0) {
    uVar15 = 0;
    do {
      puVar20 = *(undefined8 **)(param_2[0x26] + uVar15 * 8);
      local_78 = (char *)0x0;
      uStack_70 = uStack_70 & 0xffffffff00000000;
      local_88 = 0;
      uStack_80 = 0;
      local_e0 = "m=%{} %{}";
      uStack_d8 = 9;
      uStack_98 = CONCAT44(uStack_d4,9);
      local_a0 = "m=%{} %{}";
                    /* try { // try from 01212744 to 0121282f has its CatchHandler @ 01215074 */
      FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
      uStack_a8 = uStack_70;
      local_b0 = local_78;
      FUN_0117db64(param_1,&local_b0);
      uStack_c8 = CONCAT44(uStack_7c,uStack_80);
      local_b8 = *(int *)(puVar20 + 1);
      local_d0 = local_88;
      local_c0 = "";
      if ((char *)*puVar20 != (char *)0x0) {
        local_c0 = (char *)*puVar20;
      }
      FUN_0117d7a0(param_1,&local_c0,&local_d0);
      uStack_98 = CONCAT44(uStack_d4,uStack_d8);
      local_78 = (char *)0x0;
      uStack_70 = uStack_70 & 0xffffffff00000000;
      local_88 = 0;
      uStack_80 = 0;
      local_a0 = local_e0;
      FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
      uStack_a8 = uStack_70;
      local_b0 = local_78;
      FUN_0117db64(param_1,&local_b0);
      uStack_c8 = CONCAT44(uStack_7c,uStack_80);
      local_b8 = *(int *)(puVar20 + 3);
      local_d0 = local_88;
      local_c0 = "";
      if ((char *)puVar20[2] != (char *)0x0) {
        local_c0 = (char *)puVar20[2];
      }
      FUN_0117d7a0(param_1,&local_c0,&local_d0);
      FUN_0117dc58(param_1,&local_e0);
      if (*(int *)(puVar20 + 5) != 0) {
        uStack_d8 = 4;
        local_78 = (char *)0x0;
        uStack_70 = uStack_70 & 0xffffffff00000000;
        local_88 = 0;
        local_e0 = "/%{}";
        uStack_98 = CONCAT44(uStack_d4,4);
        uStack_80 = 0;
        local_a0 = "/%{}";
                    /* try { // try from 01212864 to 012128d3 has its CatchHandler @ 0121504c */
        FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
        uStack_a8 = uStack_70;
        local_b0 = local_78;
        FUN_0117db64(param_1,&local_b0);
        uStack_c8 = CONCAT44(uStack_7c,uStack_80);
        local_b8 = *(int *)(puVar20 + 5);
        local_d0 = local_88;
        local_c0 = "";
        if ((char *)puVar20[4] != (char *)0x0) {
          local_c0 = (char *)puVar20[4];
        }
        FUN_0117d7a0(param_1,&local_c0,&local_d0);
        FUN_0117dc58(param_1,&local_e0);
      }
      local_e0 = " %{}";
      uStack_d8 = 4;
      uStack_98 = CONCAT44(uStack_d4,4);
      local_78 = (char *)0x0;
      uStack_70 = uStack_70 & 0xffffffff00000000;
      local_88 = 0;
      uStack_80 = 0;
      local_a0 = " %{}";
                    /* try { // try from 012128f8 to 01212967 has its CatchHandler @ 0121506c */
      FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
      uStack_a8 = uStack_70;
      local_b0 = local_78;
      FUN_0117db64(param_1,&local_b0);
      uStack_c8 = CONCAT44(uStack_7c,uStack_80);
      local_b8 = *(int *)(puVar20 + 7);
      local_d0 = local_88;
      local_c0 = "";
      if ((char *)puVar20[6] != (char *)0x0) {
        local_c0 = (char *)puVar20[6];
      }
      FUN_0117d7a0(param_1,&local_c0,&local_d0);
      FUN_0117dc58(param_1,&local_e0);
      if (*(int *)(puVar20 + 9) != 0) {
        lVar7 = 0;
        uVar17 = 0;
        do {
          local_e0 = " %{}";
          lVar12 = puVar20[8];
          uStack_d8 = 4;
          uStack_98 = CONCAT44(uStack_d4,4);
          local_78 = (char *)0x0;
          uStack_70 = uStack_70 & 0xffffffff00000000;
          local_88 = 0;
          uStack_80 = 0;
          local_a0 = " %{}";
                    /* try { // try from 012129a0 to 01212a13 has its CatchHandler @ 012150cc */
          FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
          uStack_a8 = uStack_70;
          local_b0 = local_78;
          FUN_0117db64(param_1,&local_b0);
          uStack_c8 = CONCAT44(uStack_7c,uStack_80);
          pcVar9 = *(char **)(lVar12 + lVar7);
          local_b8 = *(int *)((undefined8 *)(lVar12 + lVar7) + 1);
          local_d0 = local_88;
          local_c0 = "";
          if (pcVar9 != (char *)0x0) {
            local_c0 = pcVar9;
          }
          FUN_0117d7a0(param_1,&local_c0,&local_d0);
          FUN_0117dc58(param_1,&local_e0);
          uVar17 = uVar17 + 1;
          lVar7 = lVar7 + 0x10;
        } while (uVar17 != *(uint *)(puVar20 + 9));
      }
      local_78 = "\r\n";
      uStack_70 = CONCAT44(uStack_70._4_4_,2);
                    /* try { // try from 01212a38 to 01212a53 has its CatchHandler @ 01215004 */
      FUN_0117dc58(param_1,&local_78);
      FUN_0117dc58(param_1,&local_78);
      if (*(int *)(puVar20 + 0xb) != 0) {
        local_78 = (char *)0x0;
        uStack_70 = uStack_70 & 0xffffffff00000000;
        local_88 = 0;
        uStack_80 = 0;
        local_e0 = "i=%{}\r\n";
        uStack_d8 = 7;
        uStack_98 = CONCAT44(uStack_d4,7);
        local_a0 = "i=%{}\r\n";
                    /* try { // try from 01212a94 to 01212b03 has its CatchHandler @ 01215048 */
        FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
        uStack_a8 = uStack_70;
        local_b0 = local_78;
        FUN_0117db64(param_1,&local_b0);
        uStack_c8 = CONCAT44(uStack_7c,uStack_80);
        local_b8 = *(int *)(puVar20 + 0xb);
        local_d0 = local_88;
        local_c0 = "";
        if ((char *)puVar20[10] != (char *)0x0) {
          local_c0 = (char *)puVar20[10];
        }
        FUN_0117d7a0(param_1,&local_c0,&local_d0);
        FUN_0117dc58(param_1,&local_e0);
      }
      if (*(int *)(puVar20 + 0xd) != 0) {
        uVar17 = 0;
        do {
          lVar7 = *(long *)(puVar20[0xc] + uVar17 * 8);
          local_78 = "c=%{} %{} %{}\r\n";
          uStack_70 = CONCAT44(uStack_70._4_4_,0xf);
                    /* try { // try from 01212b30 to 01212b4b has its CatchHandler @ 012150a8 */
          FUN_009536ac(param_1,&local_78,lVar7,lVar7 + 0x10,lVar7 + 0x20);
          FUN_0117dc58(param_1,&local_78);
          uVar17 = uVar17 + 1;
        } while (uVar17 != *(uint *)(puVar20 + 0xd));
      }
      if (*(int *)(puVar20 + 0x4f) != 0) {
        local_78 = (char *)0x0;
        uStack_70 = uStack_70 & 0xffffffff00000000;
        local_88 = 0;
        uStack_80 = 0;
        local_e0 = "a=rtcp:%{}";
        uStack_d8 = 10;
        uStack_98 = CONCAT44(uStack_d4,10);
        local_a0 = "a=rtcp:%{}";
                    /* try { // try from 01212b98 to 01212c07 has its CatchHandler @ 01215044 */
        FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
        uStack_a8 = uStack_70;
        local_b0 = local_78;
        FUN_0117db64(param_1,&local_b0);
        uStack_c8 = CONCAT44(uStack_7c,uStack_80);
        local_b8 = *(int *)(puVar20 + 0x4f);
        local_d0 = local_88;
        local_c0 = "";
        if ((char *)puVar20[0x4e] != (char *)0x0) {
          local_c0 = (char *)puVar20[0x4e];
        }
        FUN_0117d7a0(param_1,&local_c0,&local_d0);
        FUN_0117dc58(param_1,&local_e0);
        lVar7 = puVar20[0x50];
        if (lVar7 != 0) {
          local_78 = " %{} %{} %{}";
          uStack_70 = CONCAT44(uStack_70._4_4_,0xc);
                    /* try { // try from 01212c30 to 01212c47 has its CatchHandler @ 01214fb8 */
          FUN_009536ac(param_1,&local_78,lVar7,lVar7 + 0x10,lVar7 + 0x20);
          FUN_0117dc58(param_1,&local_78);
        }
        local_78 = "\r\n";
        uStack_70 = CONCAT44(uStack_70._4_4_,2);
                    /* try { // try from 01212c54 to 01212c6b has its CatchHandler @ 01214fe4 */
        FUN_0117dc58(param_1,&local_78);
        FUN_0117dc58(param_1,&local_78);
      }
      if (*(char *)(puVar20 + 0x51) != '\0') {
        local_78 = "a=rtcp-mux\r\n";
        uStack_70 = CONCAT44(uStack_70._4_4_,0xc);
                    /* try { // try from 01212c8c to 01212ca3 has its CatchHandler @ 01214fe0 */
        FUN_0117dc58(param_1,&local_78);
        FUN_0117dc58(param_1,&local_78);
      }
      if (*(int *)(puVar20 + 0x53) != 0) {
        lVar7 = 0;
        uVar17 = 0;
        do {
          lVar12 = puVar20[0x52];
          local_78 = (char *)0x0;
          uStack_70 = uStack_70 & 0xffffffff00000000;
          local_88 = 0;
          local_e0 = "a=rtpmap:%{} %{}\r\n";
          uStack_80 = 0;
          uStack_d8 = 0x12;
          uStack_98 = CONCAT44(uStack_d4,0x12);
          local_a0 = "a=rtpmap:%{} %{}\r\n";
                    /* try { // try from 01212ce8 to 01212dd3 has its CatchHandler @ 012150ec */
          FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
          uStack_a8 = uStack_70;
          local_b0 = local_78;
          FUN_0117db64(param_1,&local_b0);
          puVar13 = (undefined8 *)(lVar12 + lVar7);
          uStack_c8 = CONCAT44(uStack_7c,uStack_80);
          pcVar9 = (char *)*puVar13;
          local_b8 = *(int *)(puVar13 + 1);
          local_d0 = local_88;
          local_c0 = "";
          if (pcVar9 != (char *)0x0) {
            local_c0 = pcVar9;
          }
          FUN_0117d7a0(param_1,&local_c0,&local_d0);
          uStack_98 = CONCAT44(uStack_d4,uStack_d8);
          local_78 = (char *)0x0;
          uStack_70 = uStack_70 & 0xffffffff00000000;
          local_88 = 0;
          uStack_80 = 0;
          local_a0 = local_e0;
          FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
          uStack_a8 = uStack_70;
          local_b0 = local_78;
          FUN_0117db64(param_1,&local_b0);
          lVar12 = lVar12 + lVar7;
          uStack_c8 = CONCAT44(uStack_7c,uStack_80);
          pcVar9 = *(char **)(lVar12 + 0x10);
          local_b8 = *(int *)(lVar12 + 0x18);
          local_d0 = local_88;
          local_c0 = "";
          if (pcVar9 != (char *)0x0) {
            local_c0 = pcVar9;
          }
          FUN_0117d7a0(param_1,&local_c0,&local_d0);
          FUN_0117dc58(param_1,&local_e0);
          uVar17 = uVar17 + 1;
          lVar7 = lVar7 + 0x20;
        } while (uVar17 != *(uint *)(puVar20 + 0x53));
      }
      if (*(int *)(puVar20 + 0x13) != 0) {
        lVar7 = 0;
        uVar17 = 0;
        do {
          lVar12 = puVar20[0x12];
          local_78 = (char *)0x0;
          uStack_70 = uStack_70 & 0xffffffff00000000;
          local_88 = 0;
          local_e0 = "a=fmtp:%{} %{}\r\n";
          uStack_80 = 0;
          uStack_d8 = 0x10;
          uStack_98 = CONCAT44(uStack_d4,0x10);
          local_a0 = "a=fmtp:%{} %{}\r\n";
                    /* try { // try from 01212e2c to 01212f17 has its CatchHandler @ 012150e8 */
          FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
          uStack_a8 = uStack_70;
          local_b0 = local_78;
          FUN_0117db64(param_1,&local_b0);
          puVar13 = (undefined8 *)(lVar12 + lVar7);
          uStack_c8 = CONCAT44(uStack_7c,uStack_80);
          pcVar9 = (char *)*puVar13;
          local_b8 = *(int *)(puVar13 + 1);
          local_d0 = local_88;
          local_c0 = "";
          if (pcVar9 != (char *)0x0) {
            local_c0 = pcVar9;
          }
          FUN_0117d7a0(param_1,&local_c0,&local_d0);
          uStack_98 = CONCAT44(uStack_d4,uStack_d8);
          local_78 = (char *)0x0;
          uStack_70 = uStack_70 & 0xffffffff00000000;
          local_88 = 0;
          uStack_80 = 0;
          local_a0 = local_e0;
          FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
          uStack_a8 = uStack_70;
          local_b0 = local_78;
          FUN_0117db64(param_1,&local_b0);
          lVar12 = lVar12 + lVar7;
          uStack_c8 = CONCAT44(uStack_7c,uStack_80);
          pcVar9 = *(char **)(lVar12 + 0x10);
          local_b8 = *(int *)(lVar12 + 0x18);
          local_d0 = local_88;
          local_c0 = "";
          if (pcVar9 != (char *)0x0) {
            local_c0 = pcVar9;
          }
          FUN_0117d7a0(param_1,&local_c0,&local_d0);
          FUN_0117dc58(param_1,&local_e0);
          uVar17 = uVar17 + 1;
          lVar7 = lVar7 + 0x20;
        } while (uVar17 != *(uint *)(puVar20 + 0x13));
      }
      if (*(int *)(puVar20 + 0x29) != 0) {
        puVar13 = (undefined8 *)puVar20[0x28];
        local_78 = (char *)0x0;
        uStack_70 = uStack_70 & 0xffffffff00000000;
        local_e0 = "a=path:%{}";
        local_88 = 0;
        uStack_80 = 0;
        uStack_d8 = 10;
        uStack_98 = CONCAT44(uStack_d4,10);
        local_a0 = "a=path:%{}";
                    /* try { // try from 01212f6c to 01212fd7 has its CatchHandler @ 01215040 */
        FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
        uStack_a8 = uStack_70;
        local_b0 = local_78;
        FUN_0117db64(param_1,&local_b0);
        pcVar9 = (char *)*puVar13;
        local_b8 = *(int *)(puVar13 + 1);
        uStack_c8 = CONCAT44(uStack_7c,uStack_80);
        local_c0 = "";
        if (pcVar9 != (char *)0x0) {
          local_c0 = pcVar9;
        }
        local_d0 = local_88;
        FUN_0117d7a0(param_1,&local_c0,&local_d0);
        FUN_0117dc58(param_1,&local_e0);
        if (*(int *)(puVar20 + 0x29) != 1) {
          lVar7 = 0;
          uVar17 = 1;
          do {
            local_e0 = " %{}";
            lVar12 = puVar20[0x28];
            uStack_d8 = 4;
            uStack_98 = CONCAT44(uStack_d4,4);
            local_78 = (char *)0x0;
            uStack_70 = uStack_70 & 0xffffffff00000000;
            local_88 = 0;
            uStack_80 = 0;
            local_a0 = " %{}";
                    /* try { // try from 01213014 to 01213087 has its CatchHandler @ 012150a4 */
            FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
            uStack_a8 = uStack_70;
            local_b0 = local_78;
            FUN_0117db64(param_1,&local_b0);
            uStack_c8 = CONCAT44(uStack_7c,uStack_80);
            pcVar9 = *(char **)(lVar12 + lVar7 + 0x10);
            local_b8 = *(int *)(lVar12 + lVar7 + 0x18);
            local_d0 = local_88;
            local_c0 = "";
            if (pcVar9 != (char *)0x0) {
              local_c0 = pcVar9;
            }
            FUN_0117d7a0(param_1,&local_c0,&local_d0);
            FUN_0117dc58(param_1,&local_e0);
            uVar17 = uVar17 + 1;
            lVar7 = lVar7 + 0x10;
          } while (uVar17 != *(uint *)(puVar20 + 0x29));
        }
        local_78 = "\r\n";
        uStack_70 = CONCAT44(uStack_70._4_4_,2);
                    /* try { // try from 012130ac to 012130c7 has its CatchHandler @ 01214fdc */
        FUN_0117dc58(param_1,&local_78);
        FUN_0117dc58(param_1,&local_78);
      }
      if (*(int *)(puVar20 + 0x2b) != 0) {
        puVar13 = (undefined8 *)puVar20[0x2a];
        local_78 = (char *)0x0;
        uStack_70 = uStack_70 & 0xffffffff00000000;
        local_e0 = "a=accept-types:%{}";
        local_88 = 0;
        uStack_80 = 0;
        uStack_d8 = 0x12;
        uStack_98 = CONCAT44(uStack_d4,0x12);
        local_a0 = "a=accept-types:%{}";
                    /* try { // try from 01213108 to 01213173 has its CatchHandler @ 0121503c */
        FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
        uStack_a8 = uStack_70;
        local_b0 = local_78;
        FUN_0117db64(param_1,&local_b0);
        pcVar9 = (char *)*puVar13;
        local_b8 = *(int *)(puVar13 + 1);
        uStack_c8 = CONCAT44(uStack_7c,uStack_80);
        local_c0 = "";
        if (pcVar9 != (char *)0x0) {
          local_c0 = pcVar9;
        }
        local_d0 = local_88;
        FUN_0117d7a0(param_1,&local_c0,&local_d0);
        FUN_0117dc58(param_1,&local_e0);
        if (*(int *)(puVar20 + 0x2b) != 1) {
          lVar7 = 0;
          uVar17 = 1;
          do {
            local_e0 = " %{}";
            lVar12 = puVar20[0x2a];
            uStack_d8 = 4;
            uStack_98 = CONCAT44(uStack_d4,4);
            local_78 = (char *)0x0;
            uStack_70 = uStack_70 & 0xffffffff00000000;
            local_88 = 0;
            uStack_80 = 0;
            local_a0 = " %{}";
                    /* try { // try from 012131b0 to 01213223 has its CatchHandler @ 012150a0 */
            FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
            uStack_a8 = uStack_70;
            local_b0 = local_78;
            FUN_0117db64(param_1,&local_b0);
            uStack_c8 = CONCAT44(uStack_7c,uStack_80);
            pcVar9 = *(char **)(lVar12 + lVar7 + 0x10);
            local_b8 = *(int *)(lVar12 + lVar7 + 0x18);
            local_d0 = local_88;
            local_c0 = "";
            if (pcVar9 != (char *)0x0) {
              local_c0 = pcVar9;
            }
            FUN_0117d7a0(param_1,&local_c0,&local_d0);
            FUN_0117dc58(param_1,&local_e0);
            uVar17 = uVar17 + 1;
            lVar7 = lVar7 + 0x10;
          } while (uVar17 != *(uint *)(puVar20 + 0x2b));
        }
        local_78 = "\r\n";
        uStack_70 = CONCAT44(uStack_70._4_4_,2);
                    /* try { // try from 01213248 to 01213263 has its CatchHandler @ 01214fd8 */
        FUN_0117dc58(param_1,&local_78);
        FUN_0117dc58(param_1,&local_78);
      }
      if (*(int *)(puVar20 + 0x2d) != 0) {
        puVar13 = (undefined8 *)puVar20[0x2c];
        local_78 = (char *)0x0;
        uStack_70 = uStack_70 & 0xffffffff00000000;
        local_e0 = "a=accept-wrapped-types:%{}";
        local_88 = 0;
        uStack_80 = 0;
        uStack_d8 = 0x1a;
        uStack_98 = CONCAT44(uStack_d4,0x1a);
        local_a0 = "a=accept-wrapped-types:%{}";
                    /* try { // try from 012132a4 to 0121330f has its CatchHandler @ 01215038 */
        FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
        uStack_a8 = uStack_70;
        local_b0 = local_78;
        FUN_0117db64(param_1,&local_b0);
        pcVar9 = (char *)*puVar13;
        local_b8 = *(int *)(puVar13 + 1);
        uStack_c8 = CONCAT44(uStack_7c,uStack_80);
        local_c0 = "";
        if (pcVar9 != (char *)0x0) {
          local_c0 = pcVar9;
        }
        local_d0 = local_88;
        FUN_0117d7a0(param_1,&local_c0,&local_d0);
        FUN_0117dc58(param_1,&local_e0);
        if (*(int *)(puVar20 + 0x2d) != 1) {
          lVar7 = 0;
          uVar17 = 1;
          do {
            local_e0 = " %{}";
            lVar12 = puVar20[0x2c];
            uStack_d8 = 4;
            uStack_98 = CONCAT44(uStack_d4,4);
            local_78 = (char *)0x0;
            uStack_70 = uStack_70 & 0xffffffff00000000;
            local_88 = 0;
            uStack_80 = 0;
            local_a0 = " %{}";
                    /* try { // try from 0121334c to 012133bf has its CatchHandler @ 0121509c */
            FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
            uStack_a8 = uStack_70;
            local_b0 = local_78;
            FUN_0117db64(param_1,&local_b0);
            uStack_c8 = CONCAT44(uStack_7c,uStack_80);
            pcVar9 = *(char **)(lVar12 + lVar7 + 0x10);
            local_b8 = *(int *)(lVar12 + lVar7 + 0x18);
            local_d0 = local_88;
            local_c0 = "";
            if (pcVar9 != (char *)0x0) {
              local_c0 = pcVar9;
            }
            FUN_0117d7a0(param_1,&local_c0,&local_d0);
            FUN_0117dc58(param_1,&local_e0);
            uVar17 = uVar17 + 1;
            lVar7 = lVar7 + 0x10;
          } while (uVar17 != *(uint *)(puVar20 + 0x2d));
        }
        local_78 = "\r\n";
        uStack_70 = CONCAT44(uStack_70._4_4_,2);
                    /* try { // try from 012133e4 to 012133ff has its CatchHandler @ 01214fd4 */
        FUN_0117dc58(param_1,&local_78);
        FUN_0117dc58(param_1,&local_78);
      }
      if (((*(int *)(puVar20 + 0x2f) != 0 || *(int *)(puVar20 + 0x31) != 0) ||
          (*(int *)(puVar20 + 0x33) != 0 || *(int *)(puVar20 + 0x35) != 0)) ||
         (*(int *)(puVar20 + 0x39) != 0)) {
        uStack_70 = 0;
                    /* try { // try from 0121343c to 01213457 has its CatchHandler @ 01214ff0 */
        local_78 = (char *)((long)&uStack_70 + 4);
        FUN_01207aac(puVar20 + 0x2e,&local_78);
        FUN_0121c350(&local_120,&local_78,0,0x7fffffff);
        FUN_0121c4d4(&local_78);
        local_78 = (char *)0x0;
        uStack_70 = uStack_70 & 0xffffffff00000000;
        local_88 = 0;
        uStack_80 = 0;
        local_e0 = "a=file-selector:%{}\r\n";
        uStack_d8 = 0x15;
        uStack_98 = CONCAT44(uStack_d4,0x15);
        local_a0 = "a=file-selector:%{}\r\n";
                    /* try { // try from 0121348c to 012134f7 has its CatchHandler @ 0121505c */
        FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
        uStack_a8 = uStack_70;
        local_b0 = local_78;
        FUN_0117db64(param_1,&local_b0);
        uStack_c8 = CONCAT44(uStack_7c,uStack_80);
        local_c0 = "";
        if (local_120 != (char *)0x0) {
          local_c0 = local_120;
        }
        local_b8 = (int)local_118;
        local_d0 = local_88;
        FUN_0117d7a0(param_1,&local_c0,&local_d0);
        FUN_0117dc58(param_1,&local_e0);
        FUN_0121c4d4(&local_120);
      }
      if (*(int *)(puVar20 + 0x3b) != 0) {
        local_118 = 0;
                    /* try { // try from 01213514 to 0121351b has its CatchHandler @ 01214fb4 */
        local_120 = (char *)((long)&local_118 + 4);
        FUN_0109f3e4(puVar20 + 0x3a,&local_120);
        local_78 = (char *)0x0;
        uStack_70 = uStack_70 & 0xffffffff00000000;
        local_88 = 0;
        uStack_80 = 0;
        local_e0 = "a=file-disposition:%{}\r\n";
        uStack_d8 = 0x18;
        uStack_98 = CONCAT44(uStack_d4,0x18);
        local_a0 = "a=file-disposition:%{}\r\n";
                    /* try { // try from 01213548 to 012135b3 has its CatchHandler @ 01215024 */
        FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
        uStack_a8 = uStack_70;
        local_b0 = local_78;
        FUN_0117db64(param_1,&local_b0);
        uStack_c8 = CONCAT44(uStack_7c,uStack_80);
        local_c0 = "";
        if (local_120 != (char *)0x0) {
          local_c0 = local_120;
        }
        local_b8 = (int)local_118;
        local_d0 = local_88;
        FUN_0117d7a0(param_1,&local_c0,&local_d0);
        FUN_0117dc58(param_1,&local_e0);
        FUN_0121c4d4(&local_120);
      }
      if (*(int *)(puVar20 + 0x3f) != 0) {
        local_78 = (char *)0x0;
        uStack_70 = uStack_70 & 0xffffffff00000000;
        local_88 = 0;
        uStack_80 = 0;
        local_e0 = "a=file-transfer-id:%{}\r\n";
        uStack_d8 = 0x18;
        uStack_98 = CONCAT44(uStack_d4,0x18);
        local_a0 = "a=file-transfer-id:%{}\r\n";
                    /* try { // try from 012135f4 to 0121365f has its CatchHandler @ 01215020 */
        FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
        uStack_a8 = uStack_70;
        local_b0 = local_78;
        FUN_0117db64(param_1,&local_b0);
        local_b8 = *(int *)(puVar20 + 0x3f);
        uStack_c8 = CONCAT44(uStack_7c,uStack_80);
        local_c0 = "";
        if ((char *)puVar20[0x3e] != (char *)0x0) {
          local_c0 = (char *)puVar20[0x3e];
        }
        local_d0 = local_88;
        FUN_0117d7a0(param_1,&local_c0,&local_d0);
        FUN_0117dc58(param_1,&local_e0);
      }
      if ((*(int *)(puVar20 + 0x47) != 0 || *(int *)(puVar20 + 0x49) != 0) ||
         (*(int *)(puVar20 + 0x4b) != 0)) {
        uStack_70 = 0;
                    /* try { // try from 01213684 to 0121369f has its CatchHandler @ 01214fec */
        local_78 = (char *)((long)&uStack_70 + 4);
        FUN_01208a50(puVar20 + 0x46,&local_78);
        FUN_0121c350(&local_120,&local_78,0,0x7fffffff);
        FUN_0121c4d4(&local_78);
        local_78 = (char *)0x0;
        uStack_70 = uStack_70 & 0xffffffff00000000;
        local_88 = 0;
        uStack_80 = 0;
        local_e0 = "a=file-date:%{}\r\n";
        uStack_d8 = 0x11;
        uStack_98 = CONCAT44(uStack_d4,0x11);
        local_a0 = "a=file-date:%{}\r\n";
                    /* try { // try from 012136d4 to 0121373f has its CatchHandler @ 01215050 */
        FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
        uStack_a8 = uStack_70;
        local_b0 = local_78;
        FUN_0117db64(param_1,&local_b0);
        uStack_c8 = CONCAT44(uStack_7c,uStack_80);
        local_c0 = "";
        if (local_120 != (char *)0x0) {
          local_c0 = local_120;
        }
        local_b8 = (int)local_118;
        local_d0 = local_88;
        FUN_0117d7a0(param_1,&local_c0,&local_d0);
        FUN_0117dc58(param_1,&local_e0);
        FUN_0121c4d4(&local_120);
      }
      if (*(int *)(puVar20 + 0x41) != 0) {
        local_78 = (char *)0x0;
        uStack_70 = uStack_70 & 0xffffffff00000000;
        local_88 = 0;
        uStack_80 = 0;
        local_e0 = "a=file-icon:%{}\r\n";
        uStack_d8 = 0x11;
        uStack_98 = CONCAT44(uStack_d4,0x11);
        local_a0 = "a=file-icon:%{}\r\n";
                    /* try { // try from 0121377c to 012137e7 has its CatchHandler @ 0121501c */
        FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
        uStack_a8 = uStack_70;
        local_b0 = local_78;
        FUN_0117db64(param_1,&local_b0);
        local_b8 = *(int *)(puVar20 + 0x41);
        uStack_c8 = CONCAT44(uStack_7c,uStack_80);
        local_c0 = "";
        if ((char *)puVar20[0x40] != (char *)0x0) {
          local_c0 = (char *)puVar20[0x40];
        }
        local_d0 = local_88;
        FUN_0117d7a0(param_1,&local_c0,&local_d0);
        FUN_0117dc58(param_1,&local_e0);
      }
      if (*(int *)(puVar20 + 0x43) != 0 || *(int *)(puVar20 + 0x45) != 0) {
                    /* try { // try from 012137fc to 01213803 has its CatchHandler @ 01214fb0 */
        FUN_012155b4(&local_120,puVar20 + 0x42);
        local_78 = (char *)0x0;
        uStack_70 = uStack_70 & 0xffffffff00000000;
        local_88 = 0;
        uStack_80 = 0;
        local_e0 = "a=file-range:%{}\r\n";
        uStack_d8 = 0x12;
        uStack_98 = CONCAT44(uStack_d4,0x12);
        local_a0 = "a=file-range:%{}\r\n";
                    /* try { // try from 01213830 to 0121389b has its CatchHandler @ 01215000 */
        FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
        uStack_a8 = uStack_70;
        local_b0 = local_78;
        FUN_0117db64(param_1,&local_b0);
        uStack_c8 = CONCAT44(uStack_7c,uStack_80);
        local_c0 = "";
        if (local_120 != (char *)0x0) {
          local_c0 = local_120;
        }
        local_b8 = (int)local_118;
        local_d0 = local_88;
        FUN_0117d7a0(param_1,&local_c0,&local_d0);
        FUN_0117dc58(param_1,&local_e0);
        FUN_0121c4d4(&local_120);
      }
      if (*(int *)(puVar20 + 0x55) != 0) {
        uVar17 = 0;
        do {
          puVar13 = *(undefined8 **)(puVar20[0x54] + uVar17 * 8);
          local_78 = (char *)0x0;
          uStack_70 = uStack_70 & 0xffffffff00000000;
          local_88 = 0;
          local_e0 = "a=crypto:%{} %{} ";
          uStack_80 = 0;
          uStack_d8 = 0x11;
          uStack_98 = CONCAT44(uStack_d4,0x11);
          local_a0 = "a=crypto:%{} %{} ";
                    /* try { // try from 012138e4 to 012139c7 has its CatchHandler @ 012150e4 */
          FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
          uStack_a8 = uStack_70;
          local_b0 = local_78;
          FUN_0117db64(param_1,&local_b0);
          local_b8 = *(int *)(puVar13 + 1);
          uStack_c8 = CONCAT44(uStack_7c,uStack_80);
          local_c0 = "";
          if ((char *)*puVar13 != (char *)0x0) {
            local_c0 = (char *)*puVar13;
          }
          local_d0 = local_88;
          FUN_0117d7a0(param_1,&local_c0,&local_d0);
          uStack_98 = CONCAT44(uStack_d4,uStack_d8);
          local_78 = (char *)0x0;
          uStack_70 = uStack_70 & 0xffffffff00000000;
          local_88 = 0;
          uStack_80 = 0;
          local_a0 = local_e0;
          FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
          uStack_a8 = uStack_70;
          local_b0 = local_78;
          FUN_0117db64(param_1,&local_b0);
          local_b8 = *(int *)(puVar13 + 3);
          uStack_c8 = CONCAT44(uStack_7c,uStack_80);
          local_c0 = "";
          if ((char *)puVar13[2] != (char *)0x0) {
            local_c0 = (char *)puVar13[2];
          }
          local_d0 = local_88;
          FUN_0117d7a0(param_1,&local_c0,&local_d0);
          FUN_0117dc58(param_1,&local_e0);
                    /* try { // try from 012139cc to 012139df has its CatchHandler @ 01215098 */
          FUN_012065a4(param_1,puVar13 + 4);
          FUN_012063f8(puVar13,param_1);
          local_78 = "\r\n";
          uStack_70 = CONCAT44(uStack_70._4_4_,2);
                    /* try { // try from 012139e8 to 012139ff has its CatchHandler @ 01215094 */
          FUN_0117dc58(param_1,&local_78);
          FUN_0117dc58(param_1,&local_78);
          uVar17 = uVar17 + 1;
        } while (uVar17 != *(uint *)(puVar20 + 0x55));
      }
      if (*(char *)(puVar20 + 0x1e) != '\0') {
        local_78 = "a=ice-mismatch\r\n";
        uStack_70 = CONCAT44(uStack_70._4_4_,0x10);
                    /* try { // try from 01213a2c to 01213a43 has its CatchHandler @ 01214fd0 */
        FUN_0117dc58(param_1,&local_78);
        FUN_0117dc58(param_1,&local_78);
      }
      local_130 = puVar20[0x1c];
      local_128 = *(undefined4 *)(puVar20 + 0x1d);
                    /* try { // try from 01213a54 to 01213a5f has its CatchHandler @ 01214fe8 */
      FUN_012153e4(param_1,&local_130);
      if (*(int *)(puVar20 + 0x19) != 0) {
        local_78 = (char *)0x0;
        uStack_70 = uStack_70 & 0xffffffff00000000;
        local_88 = 0;
        uStack_80 = 0;
        local_e0 = "a=ice-ufrag:%{}\r\n";
        uStack_d8 = 0x11;
        uStack_98 = CONCAT44(uStack_d4,0x11);
        local_a0 = "a=ice-ufrag:%{}\r\n";
                    /* try { // try from 01213a94 to 01213aff has its CatchHandler @ 01215018 */
        FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
        uStack_a8 = uStack_70;
        local_b0 = local_78;
        FUN_0117db64(param_1,&local_b0);
        local_b8 = *(int *)(puVar20 + 0x19);
        uStack_c8 = CONCAT44(uStack_7c,uStack_80);
        local_c0 = "";
        if ((char *)puVar20[0x18] != (char *)0x0) {
          local_c0 = (char *)puVar20[0x18];
        }
        local_d0 = local_88;
        FUN_0117d7a0(param_1,&local_c0,&local_d0);
        FUN_0117dc58(param_1,&local_e0);
      }
      if (*(int *)(puVar20 + 0x1b) != 0) {
        local_78 = (char *)0x0;
        uStack_70 = uStack_70 & 0xffffffff00000000;
        local_88 = 0;
        uStack_80 = 0;
        local_e0 = "a=ice-pwd:%{}\r\n";
        uStack_d8 = 0xf;
        uStack_98 = CONCAT44(uStack_d4,0xf);
        local_a0 = "a=ice-pwd:%{}\r\n";
                    /* try { // try from 01213b34 to 01213b9f has its CatchHandler @ 01215014 */
        FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
        uStack_a8 = uStack_70;
        local_b0 = local_78;
        FUN_0117db64(param_1,&local_b0);
        local_b8 = *(int *)(puVar20 + 0x1b);
        uStack_c8 = CONCAT44(uStack_7c,uStack_80);
        local_c0 = "";
        if ((char *)puVar20[0x1a] != (char *)0x0) {
          local_c0 = (char *)puVar20[0x1a];
        }
        local_d0 = local_88;
        FUN_0117d7a0(param_1,&local_c0,&local_d0);
        FUN_0117dc58(param_1,&local_e0);
      }
      if (*(int *)(puVar20 + 0x15) != 0) {
        uVar17 = 0;
        do {
          lVar7 = puVar20[0x14];
          local_78 = (char *)0x0;
          uStack_70 = uStack_70 & 0xffffffff00000000;
          local_88 = 0;
          local_e0 = "a=candidate:%{} %{} %{} %{} %{} %{} typ %{}";
          uStack_80 = 0;
          uStack_d8 = 0x2b;
          uStack_98 = CONCAT44(uStack_d4,0x2b);
          local_a0 = "a=candidate:%{} %{} %{} %{} %{} %{} typ %{}";
                    /* try { // try from 01213bdc to 01213c73 has its CatchHandler @ 012150dc */
          FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
          uStack_a8 = uStack_70;
          local_b0 = local_78;
          FUN_0117db64(param_1,&local_b0);
          puVar13 = (undefined8 *)(lVar7 + uVar17 * 0xa0);
          uStack_c8 = CONCAT44(uStack_7c,uStack_80);
          pcVar9 = (char *)*puVar13;
          local_b8 = *(int *)(puVar13 + 1);
          local_d0 = local_88;
          local_c0 = "";
          if (pcVar9 != (char *)0x0) {
            local_c0 = pcVar9;
          }
          FUN_0117d7a0(param_1,&local_c0,&local_d0);
          lVar12 = lVar7 + uVar17 * 0xa0;
          FUN_01107ed0(param_1,&local_e0,lVar12 + 0x10,lVar12 + 0x20,lVar12 + 0x30,lVar12 + 0x40,
                       lVar12 + 0x50,lVar12 + 0x60);
          FUN_0117dc58(param_1,&local_e0);
          piVar14 = (int *)(lVar7 + uVar17 * 0xa0 + 0x78);
          if (*piVar14 != 0) {
            local_78 = (char *)0x0;
            uStack_70 = uStack_70 & 0xffffffff00000000;
            local_88 = 0;
            uStack_80 = 0;
            local_e0 = " raddr %{}";
            uStack_d8 = 10;
            uStack_98 = CONCAT44(uStack_d4,10);
            local_a0 = " raddr %{}";
                    /* try { // try from 01213cac to 01213d1f has its CatchHandler @ 012150bc */
            FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
            uStack_a8 = uStack_70;
            local_b0 = local_78;
            FUN_0117db64(param_1,&local_b0);
            local_b8 = *piVar14;
            uStack_c8 = CONCAT44(uStack_7c,uStack_80);
            pcVar9 = *(char **)(lVar7 + uVar17 * 0xa0 + 0x70);
            local_d0 = local_88;
            local_c0 = "";
            if (pcVar9 != (char *)0x0) {
              local_c0 = pcVar9;
            }
            FUN_0117d7a0(param_1,&local_c0,&local_d0);
            FUN_0117dc58(param_1,&local_e0);
          }
          piVar14 = (int *)(lVar7 + uVar17 * 0xa0 + 0x88);
          if (*piVar14 != 0) {
            local_78 = (char *)0x0;
            uStack_70 = uStack_70 & 0xffffffff00000000;
            local_88 = 0;
            uStack_80 = 0;
            local_e0 = " rport %{}";
            uStack_d8 = 10;
            uStack_98 = CONCAT44(uStack_d4,10);
            local_a0 = " rport %{}";
                    /* try { // try from 01213d58 to 01213dcb has its CatchHandler @ 012150b8 */
            FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
            uStack_a8 = uStack_70;
            local_b0 = local_78;
            FUN_0117db64(param_1,&local_b0);
            local_b8 = *piVar14;
            uStack_c8 = CONCAT44(uStack_7c,uStack_80);
            pcVar9 = *(char **)(lVar7 + uVar17 * 0xa0 + 0x80);
            local_d0 = local_88;
            local_c0 = "";
            if (pcVar9 != (char *)0x0) {
              local_c0 = pcVar9;
            }
            FUN_0117d7a0(param_1,&local_c0,&local_d0);
            FUN_0117dc58(param_1,&local_e0);
          }
          lVar7 = lVar7 + uVar17 * 0xa0;
          puVar16 = (uint *)(lVar7 + 0x98);
          if (*puVar16 != 0) {
            uVar18 = 0;
            do {
              puVar13 = *(undefined8 **)(*(long *)(lVar7 + 0x90) + uVar18 * 8);
              local_78 = (char *)0x0;
              uStack_70 = uStack_70 & 0xffffffff00000000;
              local_88 = 0;
              local_e0 = " %{} %{}";
              uStack_80 = 0;
              uStack_d8 = 8;
              uStack_98 = CONCAT44(uStack_d4,8);
              local_a0 = " %{} %{}";
                    /* try { // try from 01213e18 to 01213efb has its CatchHandler @ 0121516c */
              FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
              uStack_a8 = uStack_70;
              local_b0 = local_78;
              FUN_0117db64(param_1,&local_b0);
              pcVar9 = (char *)*puVar13;
              uStack_c8 = CONCAT44(uStack_7c,uStack_80);
              local_b8 = *(int *)(pcVar9 + -4);
              local_c0 = "";
              if (pcVar9 != (char *)0x0) {
                local_c0 = pcVar9;
              }
              local_d0 = local_88;
              FUN_0117d7a0(param_1,&local_c0,&local_d0);
              uStack_98 = CONCAT44(uStack_d4,uStack_d8);
              local_78 = (char *)0x0;
              uStack_70 = uStack_70 & 0xffffffff00000000;
              local_88 = 0;
              uStack_80 = 0;
              local_a0 = local_e0;
              FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
              uStack_a8 = uStack_70;
              local_b0 = local_78;
              FUN_0117db64(param_1,&local_b0);
              pcVar9 = (char *)puVar13[1];
              uStack_c8 = CONCAT44(uStack_7c,uStack_80);
              local_b8 = *(int *)(pcVar9 + -4);
              local_c0 = "";
              if (pcVar9 != (char *)0x0) {
                local_c0 = pcVar9;
              }
              local_d0 = local_88;
              FUN_0117d7a0(param_1,&local_c0,&local_d0);
              FUN_0117dc58(param_1,&local_e0);
              uVar18 = uVar18 + 1;
            } while (uVar18 != *puVar16);
          }
          local_78 = "\r\n";
          uStack_70 = CONCAT44(uStack_70._4_4_,2);
                    /* try { // try from 01213f14 to 01213f2b has its CatchHandler @ 01215090 */
          FUN_0117dc58(param_1,&local_78);
          FUN_0117dc58(param_1,&local_78);
          uVar17 = uVar17 + 1;
        } while (uVar17 != *(uint *)(puVar20 + 0x15));
      }
      if (*(int *)(puVar20 + 0x17) != 0) {
        local_78 = "a=remote-candidates:";
        uStack_70 = CONCAT44(uStack_70._4_4_,0x14);
                    /* try { // try from 01213f5c to 01213f73 has its CatchHandler @ 01214fcc */
        FUN_0117dc58(param_1,&local_78);
        FUN_0117dc58(param_1,&local_78);
        if (*(int *)(puVar20 + 0x17) != 0) {
          uVar17 = 0;
          lVar7 = 0x10;
          do {
            if (uVar17 != 0) {
              local_78 = " ";
              uStack_70 = CONCAT44(uStack_70._4_4_,1);
                    /* try { // try from 01213f9c to 01213fb3 has its CatchHandler @ 01215080 */
              FUN_0117dc58(param_1,&local_78);
              FUN_0117dc58(param_1,&local_78);
            }
            lVar12 = puVar20[0x16] + lVar7;
            local_78 = "%{} %{} %{}";
            uStack_70 = CONCAT44(uStack_70._4_4_,0xb);
                    /* try { // try from 01213fd8 to 01213fef has its CatchHandler @ 01215088 */
            FUN_009536ac(param_1,&local_78,lVar12 + -0x10,lVar12,lVar12 + 0x10);
            FUN_0117dc58(param_1,&local_78);
            uVar17 = uVar17 + 1;
            lVar7 = lVar7 + 0x30;
          } while (uVar17 != *(uint *)(puVar20 + 0x17));
        }
        local_78 = "\r\n";
        uStack_70 = CONCAT44(uStack_70._4_4_,2);
                    /* try { // try from 0121400c to 01214023 has its CatchHandler @ 01214fc8 */
        FUN_0117dc58(param_1,&local_78);
        FUN_0117dc58(param_1,&local_78);
      }
      if (*(int *)(puVar20 + 0x20) != 0) {
        uVar17 = 0;
        lVar7 = 0x50;
        do {
          lVar19 = puVar20[0x1f];
          local_78 = (char *)0x0;
          uStack_70 = uStack_70 & 0xffffffff00000000;
          local_88 = 0;
          local_e0 = "a=legacy-candidate:%{} %{} %{} %{} %{} %{} %{} %{} %{} %{}\r\n";
          uStack_80 = 0;
          uStack_d8 = 0x3c;
          uStack_98 = CONCAT44(uStack_d4,0x3c);
          local_a0 = "a=legacy-candidate:%{} %{} %{} %{} %{} %{} %{} %{} %{} %{}\r\n";
                    /* try { // try from 01214064 to 0121410b has its CatchHandler @ 012150e0 */
          FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
          uStack_a8 = uStack_70;
          local_b0 = local_78;
          FUN_0117db64(param_1,&local_b0);
          lVar12 = lVar19 + lVar7;
          uStack_c8 = CONCAT44(uStack_7c,uStack_80);
          pcVar9 = *(char **)(lVar12 + -0x50);
          local_b8 = *(int *)(lVar12 + -0x48);
          local_d0 = local_88;
          local_c0 = "";
          if (pcVar9 != (char *)0x0) {
            local_c0 = pcVar9;
          }
          FUN_0117d7a0(param_1,&local_c0,&local_d0);
          lVar19 = lVar19 + lVar7;
          FUN_01218e94(param_1,&local_e0,lVar19 + -0x40,lVar19 + -0x30,lVar19 + -0x20,lVar19 + -0x10
                       ,lVar19,lVar19 + 0x10,lVar19 + 0x20,lVar19 + 0x30,lVar19 + 0x40);
          FUN_0117dc58(param_1,&local_e0);
          uVar17 = uVar17 + 1;
          lVar7 = lVar7 + 0xa0;
        } while (uVar17 != *(uint *)(puVar20 + 0x20));
      }
      if (*(int *)(puVar20 + 0x4d) != 0) {
        local_78 = (char *)0x0;
        uStack_70 = uStack_70 & 0xffffffff00000000;
        local_88 = 0;
        uStack_80 = 0;
        local_e0 = "a=ptime:%{}\r\n";
        uStack_d8 = 0xd;
        uStack_98 = CONCAT44(uStack_d4,0xd);
        local_a0 = "a=ptime:%{}\r\n";
                    /* try { // try from 01214154 to 012141bf has its CatchHandler @ 01215010 */
        FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
        uStack_a8 = uStack_70;
        local_b0 = local_78;
        FUN_0117db64(param_1,&local_b0);
        local_b8 = *(int *)(puVar20 + 0x4d);
        uStack_c8 = CONCAT44(uStack_7c,uStack_80);
        local_c0 = "";
        if ((char *)puVar20[0x4c] != (char *)0x0) {
          local_c0 = (char *)puVar20[0x4c];
        }
        local_d0 = local_88;
        FUN_0117d7a0(param_1,&local_c0,&local_d0);
        FUN_0117dc58(param_1,&local_e0);
      }
      if (*(int *)(puVar20 + 0x23) != 0) {
        local_78 = (char *)0x0;
        uStack_70 = uStack_70 & 0xffffffff00000000;
        local_88 = 0;
        uStack_80 = 0;
        local_e0 = "a=maxptime:%{}\r\n";
        uStack_d8 = 0x10;
        uStack_98 = CONCAT44(uStack_d4,0x10);
        local_a0 = "a=maxptime:%{}\r\n";
                    /* try { // try from 012141f4 to 0121425f has its CatchHandler @ 0121500c */
        FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
        uStack_a8 = uStack_70;
        local_b0 = local_78;
        FUN_0117db64(param_1,&local_b0);
        local_b8 = *(int *)(puVar20 + 0x23);
        uStack_c8 = CONCAT44(uStack_7c,uStack_80);
        local_c0 = "";
        if ((char *)puVar20[0x22] != (char *)0x0) {
          local_c0 = (char *)puVar20[0x22];
        }
        local_d0 = local_88;
        FUN_0117d7a0(param_1,&local_c0,&local_d0);
        FUN_0117dc58(param_1,&local_e0);
      }
      if (*(int *)(puVar20 + 0x25) != 0) {
        local_78 = (char *)0x0;
        uStack_70 = uStack_70 & 0xffffffff00000000;
        local_88 = 0;
        uStack_80 = 0;
        local_e0 = "a=mid:%{}\r\n";
        uStack_d8 = 0xb;
        uStack_98 = CONCAT44(uStack_d4,0xb);
        local_a0 = "a=mid:%{}\r\n";
                    /* try { // try from 01214294 to 012142ff has its CatchHandler @ 01215008 */
        FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
        uStack_a8 = uStack_70;
        local_b0 = local_78;
        FUN_0117db64(param_1,&local_b0);
        local_b8 = *(int *)(puVar20 + 0x25);
        uStack_c8 = CONCAT44(uStack_7c,uStack_80);
        local_c0 = "";
        if ((char *)puVar20[0x24] != (char *)0x0) {
          local_c0 = (char *)puVar20[0x24];
        }
        local_d0 = local_88;
        FUN_0117d7a0(param_1,&local_c0,&local_d0);
        FUN_0117dc58(param_1,&local_e0);
      }
      if (*(int *)(puVar20 + 0x27) != 0) {
        lVar7 = 0;
        uVar17 = 0;
        do {
          lVar12 = puVar20[0x26];
          if (*(int *)(lVar12 + lVar7 + 0x18) == 0) {
            local_78 = (char *)0x0;
            uStack_70 = (ulong)uStack_70._4_4_ << 0x20;
            local_88 = 0;
            uStack_80 = 0;
            local_e0 = "a=msid:%{}\r\n";
            uStack_d8 = 0xc;
            uStack_98 = CONCAT44(uStack_d4,0xc);
            local_a0 = "a=msid:%{}\r\n";
                    /* try { // try from 01214480 to 012144ef has its CatchHandler @ 0121508c */
            FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
            uStack_a8 = uStack_70;
            local_b0 = local_78;
            FUN_0117db64(param_1,&local_b0);
            uStack_c8 = CONCAT44(uStack_7c,uStack_80);
            pcVar9 = *(char **)(lVar12 + lVar7);
            local_b8 = *(int *)((undefined8 *)(lVar12 + lVar7) + 1);
            local_d0 = local_88;
            local_c0 = "";
            if (pcVar9 != (char *)0x0) {
              local_c0 = pcVar9;
            }
            FUN_0117d7a0(param_1,&local_c0,&local_d0);
            FUN_0117dc58(param_1,&local_e0);
          }
          else {
            local_78 = (char *)0x0;
            uStack_70 = (ulong)uStack_70._4_4_ << 0x20;
            local_88 = 0;
            uStack_80 = 0;
            local_e0 = "a=msid:%{} %{}\r\n";
            uStack_d8 = 0x10;
            uStack_98 = CONCAT44(uStack_d4,0x10);
            local_a0 = "a=msid:%{} %{}\r\n";
                    /* try { // try from 01214364 to 0121444f has its CatchHandler @ 012150d8 */
            FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
            uStack_a8 = uStack_70;
            local_b0 = local_78;
            FUN_0117db64(param_1,&local_b0);
            uStack_c8 = CONCAT44(uStack_7c,uStack_80);
            pcVar9 = *(char **)(lVar12 + lVar7);
            local_b8 = *(int *)((undefined8 *)(lVar12 + lVar7) + 1);
            local_d0 = local_88;
            local_c0 = "";
            if (pcVar9 != (char *)0x0) {
              local_c0 = pcVar9;
            }
            FUN_0117d7a0(param_1,&local_c0,&local_d0);
            uStack_98 = CONCAT44(uStack_d4,uStack_d8);
            local_78 = (char *)0x0;
            uStack_70 = uStack_70 & 0xffffffff00000000;
            local_88 = 0;
            uStack_80 = 0;
            local_a0 = local_e0;
            FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
            uStack_a8 = uStack_70;
            local_b0 = local_78;
            FUN_0117db64(param_1,&local_b0);
            local_b8 = *(int *)(lVar12 + lVar7 + 0x18);
            uStack_c8 = CONCAT44(uStack_7c,uStack_80);
            pcVar9 = *(char **)(lVar12 + lVar7 + 0x10);
            local_d0 = local_88;
            local_c0 = "";
            if (pcVar9 != (char *)0x0) {
              local_c0 = pcVar9;
            }
            FUN_0117d7a0(param_1,&local_c0,&local_d0);
            FUN_0117dc58(param_1,&local_e0);
          }
          uVar17 = uVar17 + 1;
          lVar7 = lVar7 + 0x20;
        } while (uVar17 != *(uint *)(puVar20 + 0x27));
      }
      if (*(int *)(puVar20 + 0x5c) != 0) {
        lVar7 = 0;
        uVar17 = 0;
        do {
          local_e0 = "a=%{}\r\n";
          lVar12 = puVar20[0x5b];
          local_78 = (char *)0x0;
          uStack_70 = uStack_70 & 0xffffffff00000000;
          uStack_d8 = 7;
          uStack_98 = CONCAT44(uStack_d4,7);
          local_88 = 0;
          uStack_80 = 0;
          local_a0 = "a=%{}\r\n";
                    /* try { // try from 0121452c to 0121459f has its CatchHandler @ 012150c8 */
          FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
          uStack_a8 = uStack_70;
          local_b0 = local_78;
          FUN_0117db64(param_1,&local_b0);
          uStack_c8 = CONCAT44(uStack_7c,uStack_80);
          pcVar9 = *(char **)(lVar12 + lVar7);
          local_b8 = *(int *)((undefined8 *)(lVar12 + lVar7) + 1);
          local_d0 = local_88;
          local_c0 = "";
          if (pcVar9 != (char *)0x0) {
            local_c0 = pcVar9;
          }
          FUN_0117d7a0(param_1,&local_c0,&local_d0);
          FUN_0117dc58(param_1,&local_e0);
          uVar17 = uVar17 + 1;
          lVar7 = lVar7 + 0x10;
        } while (uVar17 != *(uint *)(puVar20 + 0x5c));
      }
      iVar6 = 8;
      pcVar9 = "inactive";
      switch(*(undefined4 *)(puVar20 + 0x21)) {
      case 0:
        goto switchD_012145e4_caseD_0;
      case 1:
        break;
      case 2:
        iVar6 = 8;
        pcVar9 = "sendonly";
        break;
      case 3:
        iVar6 = 8;
        pcVar9 = "recvonly";
        break;
      case 4:
        iVar6 = 8;
        pcVar9 = "sendrecv";
        break;
      default:
        iVar6 = 0;
        pcVar9 = "";
      }
      local_e0 = "a=%{}\r\n";
      local_78 = (char *)0x0;
      uStack_70 = uStack_70 & 0xffffffff00000000;
      uStack_d8 = 7;
      uStack_98 = CONCAT44(uStack_d4,7);
      local_88 = 0;
      uStack_80 = 0;
      local_a0 = "a=%{}\r\n";
                    /* try { // try from 0121464c to 0121469f has its CatchHandler @ 01215058 */
      FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
      uStack_a8 = uStack_70;
      local_b0 = local_78;
      FUN_0117db64(param_1,&local_b0);
      uStack_c8 = CONCAT44(uStack_7c,uStack_80);
      local_d0 = local_88;
      local_c0 = pcVar9;
      local_b8 = iVar6;
      FUN_0117d7a0(param_1,&local_c0,&local_d0);
      FUN_0117dc58(param_1,&local_e0);
switchD_012145e4_caseD_0:
      iVar6 = 0xc;
      pcVar9 = "setup:active";
      switch(*(undefined4 *)(puVar20 + 0x56)) {
      case 0:
        goto switchD_012146cc_caseD_0;
      case 1:
        break;
      case 2:
        iVar6 = 0xd;
        pcVar9 = "setup:passive";
        break;
      case 3:
        iVar6 = 0xd;
        pcVar9 = "setup:actpass";
        break;
      case 4:
        iVar6 = 0xe;
        pcVar9 = "setup:holdconn";
        break;
      default:
        iVar6 = 0;
        pcVar9 = "";
      }
      local_e0 = "a=%{}\r\n";
      local_78 = (char *)0x0;
      uStack_70 = uStack_70 & 0xffffffff00000000;
      uStack_d8 = 7;
      uStack_98 = CONCAT44(uStack_d4,7);
      local_88 = 0;
      uStack_80 = 0;
      local_a0 = "a=%{}\r\n";
                    /* try { // try from 01214730 to 01214783 has its CatchHandler @ 01215054 */
      FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
      uStack_a8 = uStack_70;
      local_b0 = local_78;
      FUN_0117db64(param_1,&local_b0);
      uStack_c8 = CONCAT44(uStack_7c,uStack_80);
      local_d0 = local_88;
      local_c0 = pcVar9;
      local_b8 = iVar6;
      FUN_0117d7a0(param_1,&local_c0,&local_d0);
      FUN_0117dc58(param_1,&local_e0);
switchD_012146cc_caseD_0:
      if (*(int *)(puVar20 + 0xf) != 0 || *(int *)(puVar20 + 0x11) != 0) {
        local_78 = "a=fingerprint:";
        uStack_70._0_4_ = 0xe;
                    /* try { // try from 012147a8 to 012147bf has its CatchHandler @ 01214fc4 */
        FUN_0117dc58(param_1,&local_78);
        FUN_0117dc58(param_1,&local_78);
                    /* try { // try from 012147c4 to 012147cb has its CatchHandler @ 01214fe8 */
        FUN_012093a0(puVar20 + 0xe,param_1);
        local_78 = "\r\n";
        uStack_70 = CONCAT44(uStack_70._4_4_,2);
                    /* try { // try from 012147d4 to 012147eb has its CatchHandler @ 01214fc0 */
        FUN_0117dc58(param_1,&local_78);
        FUN_0117dc58(param_1,&local_78);
      }
      local_140 = "ssrc-group";
      local_138 = 10;
                    /* try { // try from 01214804 to 01214813 has its CatchHandler @ 01214fbc */
      FUN_01215180(param_1,puVar20 + 0x59,&local_140);
      uVar8 = *(uint *)(puVar20 + 0x5a);
      local_120 = (char *)0x0;
      local_118 = 0;
      if (uVar8 != 0) {
        uVar17 = 0;
        do {
          lVar7 = puVar20[0x59] + uVar17 * 0x18;
          puVar16 = (uint *)(lVar7 + 0x10);
          if (*puVar16 != 0) {
            uVar18 = 0;
            do {
              pcVar9 = local_120;
              iVar6 = (int)local_118;
              lVar12 = (long)(int)local_118;
              puVar13 = (undefined8 *)(*(long *)(lVar7 + 8) + uVar18 * 0x10);
              puVar2 = &DAT_002bc31a;
              if ((undefined4 *)*puVar13 != (undefined4 *)0x0) {
                puVar2 = (undefined4 *)*puVar13;
              }
              if ((int)local_118 != 0) {
                iVar4 = *(int *)(puVar13 + 1);
                iVar11 = 1 - (int)local_118;
                piVar14 = (int *)(local_120 + lVar12 * 0x10 + -8);
                do {
                  puVar3 = &DAT_002bc31a;
                  if (*(undefined4 **)(piVar14 + -2) != (undefined4 *)0x0) {
                    puVar3 = *(undefined4 **)(piVar14 + -2);
                  }
                  if ((*piVar14 == iVar4) &&
                     ((iVar4 == 0 || (iVar5 = memcmp(puVar3,puVar2,(long)iVar4), iVar5 == 0)))) {
                    if (-iVar11 != iVar6) goto LAB_01214888;
                    break;
                  }
                  iVar11 = iVar11 + 1;
                  piVar14 = piVar14 + -4;
                } while (iVar11 != 1);
              }
              if (iVar6 == local_118._4_4_) {
                    /* try { // try from 01214870 to 01214957 has its CatchHandler @ 012150f4 */
                FUN_008b2610(&local_120,iVar6,0,puVar13,1);
              }
              else {
                FUN_0121c350(pcVar9 + lVar12 * 0x10,puVar13,0,0x7fffffff);
                local_118 = CONCAT44(local_118._4_4_,(int)local_118 + 1);
              }
LAB_01214888:
              uVar18 = uVar18 + 1;
            } while (uVar18 != *puVar16);
            uVar8 = *(uint *)(puVar20 + 0x5a);
          }
          uVar17 = uVar17 + 1;
        } while (uVar17 != uVar8);
      }
      if (*(int *)(puVar20 + 0x58) != 0) {
        uVar17 = 0;
        do {
          pcVar9 = local_120;
          iVar6 = (int)local_118;
          lVar7 = (long)(int)local_118;
          puVar13 = (undefined8 *)(puVar20[0x57] + uVar17 * 0x40);
          puVar2 = &DAT_002bc31a;
          if ((undefined4 *)*puVar13 != (undefined4 *)0x0) {
            puVar2 = (undefined4 *)*puVar13;
          }
          if ((int)local_118 != 0) {
            iVar4 = *(int *)(puVar13 + 1);
            iVar11 = 1 - (int)local_118;
            piVar14 = (int *)(local_120 + lVar7 * 0x10 + -8);
            do {
              puVar3 = &DAT_002bc31a;
              if (*(undefined4 **)(piVar14 + -2) != (undefined4 *)0x0) {
                puVar3 = *(undefined4 **)(piVar14 + -2);
              }
              if ((*piVar14 == iVar4) &&
                 ((iVar4 == 0 || (iVar5 = memcmp(puVar3,puVar2,(long)iVar4), iVar5 == 0)))) {
                if (-iVar11 != iVar6) goto LAB_01214994;
                break;
              }
              iVar11 = iVar11 + 1;
              piVar14 = piVar14 + -4;
            } while (iVar11 != 1);
          }
          if (iVar6 == local_118._4_4_) {
                    /* try { // try from 0121497c to 01214a67 has its CatchHandler @ 0121507c */
            FUN_008b2610(&local_120,iVar6,0,puVar13,1);
          }
          else {
            FUN_0121c350(pcVar9 + lVar7 * 0x10,puVar13,0,0x7fffffff);
            local_118 = CONCAT44(local_118._4_4_,(int)local_118 + 1);
          }
LAB_01214994:
          uVar17 = uVar17 + 1;
        } while (uVar17 != *(uint *)(puVar20 + 0x58));
      }
      if ((int)local_118 != 0) {
        uVar17 = 0;
        do {
          pcVar9 = local_120;
          pcVar1 = local_120 + uVar17 * 0x10;
                    /* try { // try from 01214ac0 to 01214acb has its CatchHandler @ 01215084 */
          iVar6 = FUN_01219070(puVar20 + 0x57,pcVar1);
          lVar7 = puVar20[0x57] + (long)iVar6 * 0x40;
          if (iVar6 != *(int *)(puVar20 + 0x58)) {
            if (*(int *)(lVar7 + 0x18) != 0) {
              local_78 = (char *)0x0;
              uStack_70 = uStack_70 & 0xffffffff00000000;
              local_88 = 0;
              uStack_80 = 0;
              local_e0 = "a=ssrc:%{} cname:%{}\r\n";
              uStack_d8 = 0x16;
              uStack_98 = CONCAT44(uStack_d4,0x16);
              local_a0 = "a=ssrc:%{} cname:%{}\r\n";
                    /* try { // try from 01214b2c to 01214c13 has its CatchHandler @ 012150b4 */
              FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
              uStack_a8 = uStack_70;
              local_b0 = local_78;
              FUN_0117db64(param_1,&local_b0);
              uStack_c8 = CONCAT44(uStack_7c,uStack_80);
              local_b8 = *(int *)(pcVar9 + uVar17 * 0x10 + 8);
              local_c0 = "";
              if (*(char **)pcVar1 != (char *)0x0) {
                local_c0 = *(char **)pcVar1;
              }
              local_d0 = local_88;
              FUN_0117d7a0(param_1,&local_c0,&local_d0);
              uStack_98 = CONCAT44(uStack_d4,uStack_d8);
              local_78 = (char *)0x0;
              uStack_70 = uStack_70 & 0xffffffff00000000;
              local_88 = 0;
              uStack_80 = 0;
              local_a0 = local_e0;
              FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
              uStack_a8 = uStack_70;
              local_b0 = local_78;
              FUN_0117db64(param_1,&local_b0);
              local_b8 = *(int *)(lVar7 + 0x18);
              uStack_c8 = CONCAT44(uStack_7c,uStack_80);
              local_c0 = "";
              if (*(char **)(lVar7 + 0x10) != (char *)0x0) {
                local_c0 = *(char **)(lVar7 + 0x10);
              }
              local_d0 = local_88;
              FUN_0117d7a0(param_1,&local_c0,&local_d0);
              FUN_0117dc58(param_1,&local_e0);
            }
            pcVar9 = pcVar9 + uVar17 * 0x10 + 8;
            if (*(int *)(lVar7 + 0x28) != 0) {
              lVar12 = 0;
              uVar18 = 0;
              do {
                lVar21 = *(long *)(lVar7 + 0x20);
                lVar19 = lVar21 + lVar12;
                if (*(int *)(lVar19 + 0x18) == 0) {
                  local_e0 = "a=ssrc:%{} msid:%{}\r\n";
                  local_78 = (char *)0x0;
                  uStack_70 = (ulong)uStack_70._4_4_ << 0x20;
                  uStack_d8 = 0x15;
                  uStack_98 = CONCAT44(uStack_d4,0x15);
                  local_88 = 0;
                  uStack_80 = 0;
                  local_a0 = "a=ssrc:%{} msid:%{}\r\n";
                    /* try { // try from 01214cb0 to 01214d97 has its CatchHandler @ 012150f8 */
                  FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
                  uStack_a8 = uStack_70;
                  local_b0 = local_78;
                  FUN_0117db64(param_1,&local_b0);
                  local_b8 = *(int *)pcVar9;
                  uStack_c8 = CONCAT44(uStack_7c,uStack_80);
                  local_c0 = "";
                  if (*(char **)pcVar1 != (char *)0x0) {
                    local_c0 = *(char **)pcVar1;
                  }
                  local_d0 = local_88;
                  FUN_0117d7a0(param_1,&local_c0,&local_d0);
                  uStack_98 = CONCAT44(uStack_d4,uStack_d8);
                  local_78 = (char *)0x0;
                  uStack_70 = uStack_70 & 0xffffffff00000000;
                  local_88 = 0;
                  uStack_80 = 0;
                  local_a0 = local_e0;
                  FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
                  uStack_a8 = uStack_70;
                  local_b0 = local_78;
                  FUN_0117db64(param_1,&local_b0);
                  puVar13 = (undefined8 *)(lVar21 + lVar12);
                  uStack_c8 = CONCAT44(uStack_7c,uStack_80);
                  pcVar10 = (char *)*puVar13;
                  local_b8 = *(int *)(puVar13 + 1);
                  local_d0 = local_88;
                  local_c0 = "";
                  if (pcVar10 != (char *)0x0) {
                    local_c0 = pcVar10;
                  }
                  FUN_0117d7a0(param_1,&local_c0,&local_d0);
                  FUN_0117dc58(param_1,&local_e0);
                }
                else {
                  local_78 = "a=ssrc:%{} msid:%{} %{}\r\n";
                  uStack_70 = CONCAT44(uStack_70._4_4_,0x19);
                    /* try { // try from 01214c6c to 01214c87 has its CatchHandler @ 012150f0 */
                  FUN_009536ac(param_1,&local_78,pcVar1,lVar19,lVar19 + 0x10);
                  FUN_0117dc58(param_1,&local_78);
                }
                uVar18 = uVar18 + 1;
                lVar12 = lVar12 + 0x20;
              } while (uVar18 != *(uint *)(lVar7 + 0x28));
            }
            if (*(int *)(lVar7 + 0x38) != 0) {
              lVar12 = 0;
              uVar18 = 0;
              do {
                local_e0 = "a=ssrc:%{} %{}\r\n";
                lVar19 = *(long *)(lVar7 + 0x30);
                local_78 = (char *)0x0;
                uStack_70 = uStack_70 & 0xffffffff00000000;
                uStack_d8 = 0x10;
                uStack_98 = CONCAT44(uStack_d4,0x10);
                local_88 = 0;
                uStack_80 = 0;
                local_a0 = "a=ssrc:%{} %{}\r\n";
                    /* try { // try from 01214ddc to 01214ec3 has its CatchHandler @ 012150fc */
                FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
                uStack_a8 = uStack_70;
                local_b0 = local_78;
                FUN_0117db64(param_1,&local_b0);
                local_b8 = *(int *)pcVar9;
                uStack_c8 = CONCAT44(uStack_7c,uStack_80);
                local_c0 = "";
                if (*(char **)pcVar1 != (char *)0x0) {
                  local_c0 = *(char **)pcVar1;
                }
                local_d0 = local_88;
                FUN_0117d7a0(param_1,&local_c0,&local_d0);
                uStack_98 = CONCAT44(uStack_d4,uStack_d8);
                local_78 = (char *)0x0;
                uStack_70 = uStack_70 & 0xffffffff00000000;
                local_88 = 0;
                uStack_80 = 0;
                local_a0 = local_e0;
                FUN_0117da1c(&local_78,&local_88,&local_e0,&local_a0);
                uStack_a8 = uStack_70;
                local_b0 = local_78;
                FUN_0117db64(param_1,&local_b0);
                puVar13 = (undefined8 *)(lVar19 + lVar12);
                uStack_c8 = CONCAT44(uStack_7c,uStack_80);
                pcVar10 = (char *)*puVar13;
                local_b8 = *(int *)(puVar13 + 1);
                local_d0 = local_88;
                local_c0 = "";
                if (pcVar10 != (char *)0x0) {
                  local_c0 = pcVar10;
                }
                FUN_0117d7a0(param_1,&local_c0,&local_d0);
                FUN_0117dc58(param_1,&local_e0);
                uVar18 = uVar18 + 1;
                lVar12 = lVar12 + 0x10;
              } while (uVar18 != *(uint *)(lVar7 + 0x38));
            }
          }
          uVar17 = uVar17 + 1;
        } while (uVar17 != (local_118 & 0xffffffff));
        if ((int)local_118 != 0) {
          iVar6 = (int)local_118 + -1;
          local_118 = CONCAT44(local_118._4_4_,iVar6);
          FUN_0121c4d4(local_120 + (long)iVar6 * 0x10);
          for (; iVar6 != 0; iVar6 = iVar6 + -1) {
            lVar7 = (long)(int)local_118;
            local_118._4_4_ = (int)(local_118 >> 0x20);
            local_118 = CONCAT44(local_118._4_4_,(int)(lVar7 + -1));
            FUN_0121c4d4(local_120 + (lVar7 + -1) * 0x10);
          }
        }
      }
      if (local_118._4_4_ != 0) {
        memset(local_120,0,(long)local_118._4_4_ << 4);
      }
      if (local_120 != (char *)0x0) {
        operator_delete__(local_120);
      }
      uVar15 = uVar15 + 1;
    } while (uVar15 != *(uint *)(param_2 + 0x27));
  }
  return;
}

